/*
 * XREFs of sub_1803937D4 @ 0x1803937D4
 * Callers:
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C0B4 @ 0x18025C0B4 (sub_18025C0B4.c)
 *     sub_180393B38 @ 0x180393B38 (sub_180393B38.c)
 */

__int64 __fastcall sub_1803937D4(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-30h]
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v12; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath);
  if ( v4 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszPath[v7] );
      v8 = sub_180062A10(v6, v5, pszPath, v7, v10, (char **)&v12);
    }
    else
    {
      v8 = sub_180393B38(pszPath, &v12);
    }
    v4 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v4 = sub_18025C0B4((__int64)L"Don't Translate Aliases", 0LL, &pbc);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemFromParsingName(v12, pbc, &stru_1805F46A0, a3);
        sub_1800444F8((__int64 *)&pbc);
      }
      CoTaskMemFree((LPVOID)v12);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v4;
}
