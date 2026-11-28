/*
 * XREFs of ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x69AD9BC7
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA224 (-CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA2C2 (-CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA366 (-CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 *     ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570 (-GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBA70 (-Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(
        CDriveProps **this)
{
  CDriveProps *v1; // ecx
  unsigned int result; // eax

  v1 = *this;
  if ( v1 )
    return CDriveProps::Release(v1);
  return result;
}
