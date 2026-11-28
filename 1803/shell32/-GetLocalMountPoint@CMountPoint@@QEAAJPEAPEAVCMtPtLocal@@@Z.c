/*
 * XREFs of ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800BEE1C
 * Callers:
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800C042C (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800C0C44 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801B216C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1801B4D20 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1801ED560 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     SHGetDriveMedia @ 0x180235A50 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18024C0DC (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
