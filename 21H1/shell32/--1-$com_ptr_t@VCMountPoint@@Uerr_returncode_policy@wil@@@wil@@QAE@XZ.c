/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x69AD9BD2
 * Callers:
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(
        CMountPoint **this)
{
  CMountPoint *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return CMountPoint::Release(v1);
  return result;
}
