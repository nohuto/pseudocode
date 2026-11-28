/*
 * XREFs of RtlUIntAdd @ 0x1800E7B48
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E7BBC (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800EA27C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016F5EC (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180270F5C (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802C48FC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x18037C9B0 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180397F5C (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUIntAdd(unsigned int uAugend, unsigned int uAddend, unsigned int *puResult)
{
  unsigned int v3; // eax

  v3 = -1;
  if ( uAugend + uAddend >= uAugend )
    v3 = uAugend + uAddend;
  *puResult = v3;
  return uAugend + uAddend < uAugend ? 0xC0000095 : 0;
}
