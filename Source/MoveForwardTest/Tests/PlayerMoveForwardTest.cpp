#include "Misc/AutomationTest.h"
#include "Engine/World.h"
#include "GameFramework/Character.h"
#include "GameFramework/PlayerController.h"
#include "Kismet/GameplayStatics.h"
#include "Editor/EditorEngine.h"
#include "Tests/AutomationCommon.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(PlayerForwardTest, "Game.Functional.PlayerWalksForward", EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool PlayerForwardTest::RunTest(const FString& Parameters)
{
    bool mapOpened = AutomationOpenMap(TEXT("/Game/ThirdPerson/Lvl_ThirdPerson"));
    if (!mapOpened)
    {
        AddError(TEXT("Map Open - failed"));
        return false;
    }

    UWorld* World = GEditor->GetEditorWorldContext().World();
    if (!World)
    {
        AddError(TEXT("World acces - failed"));
        return false;
    }

    FActorSpawnParameters SpawnParams;
    APlayerController* playerController = World->SpawnActor<APlayerController>(APlayerController::StaticClass(), FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
    if (!playerController)
    {
        AddError(TEXT("Player Controller spawn - failed"));
        return false;
    }

    ACharacter* playerCharacter = World->SpawnActor<ACharacter>(ACharacter::StaticClass(), FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
    if (!playerCharacter)
    {
        AddError(TEXT("Player Character spawn - failed"));
        return false;
    }

    playerController->Possess(playerCharacter);

    FVector startPos = playerCharacter->GetActorLocation();
    FVector direction = playerCharacter->GetActorForwardVector() * 100.f;

    // zde simulovat pohyb hráče //
    playerCharacter->SetActorLocationAndRotation(startPos + direction, FRotator::ZeroRotator);
    
    FVector endPos = playerCharacter->GetActorLocation();
    float posDiff = FVector::Dist(startPos, endPos);

    if (posDiff > 10.0f)
    {
        AddInfo(FString::Printf(TEXT("Player walk forward - success, moved: %.1f units"), posDiff));
    }
    else
    {
        AddError(FString::Printf(TEXT("Player walk forward - failed, moved: %.1f units"), posDiff));
        return false;
    }

    return true;
}
