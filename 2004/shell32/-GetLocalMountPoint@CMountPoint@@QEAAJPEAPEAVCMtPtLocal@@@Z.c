/*
 * XREFs of ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FB420
 * Callers:
 *     PathIsSystemDrive @ 0x18002BD1C (PathIsSystemDrive.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F8680 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800FB39C (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18021EA04 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802218B8 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180263110 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     SHGetDriveMedia @ 0x1802B4FC0 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802D7D24 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::GetLocalMountPoint(CMountPoint *this, struct CMtPtLocal **a2)
{
  int v4; // eax
  unsigned int v5; // r8d

  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 560LL))(this);
  v5 = 0;
  if ( v4 )
  {
    *a2 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v5;
}
