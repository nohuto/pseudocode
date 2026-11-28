/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800ECFC8
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800ECDCC (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801A9A14 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801A9E94 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801A9FF4 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801AA328 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801AA46C (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801AADA0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AC5D0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801B4600 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x18027AD20 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18047AF28 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800ED020 (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800ED0EC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(int a1, unsigned __int16 *a2)
{
  int MountPoint; // ebx
  unsigned int v4; // r8d
  CMountPoint *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  MountPoint = CMountPoint::GetMountPoint(a1, &v6);
  if ( MountPoint >= 0 )
  {
    MountPoint = _GetVolumeNameFromMountPoint(v6, a2, v4);
    CMountPoint::Release(v6);
  }
  return (unsigned int)MountPoint;
}
