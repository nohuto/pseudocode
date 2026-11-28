/*
 * XREFs of sub_1804571A0 @ 0x1804571A0
 * Callers:
 *     sub_180456FEC @ 0x180456FEC (sub_180456FEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804571A0(__int64 a1, int *a2)
{
  int v3; // ebx
  int DriveNumberW; // eax
  WCHAR *v5; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = -2147467259;
  if ( a1 && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, &pszPath);
    if ( v3 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      v5 = (WCHAR *)pszPath;
      *a2 = DriveNumberW;
      if ( DriveNumberW == -1 )
        v3 = -2147467259;
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v3;
}
