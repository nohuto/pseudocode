/*
 * XREFs of ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803BABF8
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1803BA160 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     LaunchDiskCleanup @ 0x180210318 (LaunchDiskCleanup.c)
 */

void __fastcall CTransferConfirmation::_OnLaunchDiskCleanup(CTransferConfirmation *this)
{
  int DriveNumberW; // eax
  __int64 v2; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 96) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 36) + 40LL))(
           *((_QWORD *)this + 36),
           2147844096LL,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      LaunchDiskCleanup(v2, DriveNumberW, 0);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
