/*
 * XREFs of sub_180494CC8 @ 0x180494CC8
 * Callers:
 *     sub_180490370 @ 0x180490370 (sub_180490370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 *     sub_180394C4C @ 0x180394C4C (sub_180394C4C.c)
 *     sub_1804938C8 @ 0x1804938C8 (sub_1804938C8.c)
 */

__int64 __fastcall sub_180494CC8(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr1[16]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(const WCHAR **)(a1 + 48);
  if ( !v3 || (unsigned int)sub_180394C4C(v3) )
  {
    return 1;
  }
  else if ( (int)sub_1804938C8(a1, (__int64)&unk_180646398, (__int64)&v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           0LL,
           &stru_1805F46A0,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) && (int)sub_1802ABB80(pszPath, v4, pszStr1, 0x10u) >= 0 )
          LOBYTE(v2) = StrCmpICW(pszStr1, *(LPCWSTR *)(a1 + 48)) == 0;
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
