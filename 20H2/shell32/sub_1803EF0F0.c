/*
 * XREFs of sub_1803EF0F0 @ 0x1803EF0F0
 * Callers:
 *     sub_1803EE6C0 @ 0x1803EE6C0 (sub_1803EE6C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 */

void __fastcall sub_1803EF0F0(__int64 a1)
{
  int DriveNumberW; // eax
  __int64 v2; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 384) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)(a1 + 288) + 40LL))(
           *(_QWORD *)(a1 + 288),
           2147844096LL,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_18023A0C0(v2, DriveNumberW);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
