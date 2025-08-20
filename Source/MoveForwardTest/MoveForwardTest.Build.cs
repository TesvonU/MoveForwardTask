// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class MoveForwardTest : ModuleRules
{
	public MoveForwardTest(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});
		
		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "UnrealEd" });
		
		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"MoveForwardTest",
			"MoveForwardTest/Variant_Platforming",
			"MoveForwardTest/Variant_Platforming/Animation",
			"MoveForwardTest/Variant_Combat",
			"MoveForwardTest/Variant_Combat/AI",
			"MoveForwardTest/Variant_Combat/Animation",
			"MoveForwardTest/Variant_Combat/Gameplay",
			"MoveForwardTest/Variant_Combat/Interfaces",
			"MoveForwardTest/Variant_Combat/UI",
			"MoveForwardTest/Variant_SideScrolling",
			"MoveForwardTest/Variant_SideScrolling/AI",
			"MoveForwardTest/Variant_SideScrolling/Gameplay",
			"MoveForwardTest/Variant_SideScrolling/Interfaces",
			"MoveForwardTest/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
