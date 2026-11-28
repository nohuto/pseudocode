/*
 * XREFs of sub_180320D00 @ 0x180320D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180320D00(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // eax
  HRESULT v9; // edi
  WCHAR *v10; // rbx
  const WCHAR *v11; // rsi
  LPCWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  pv = 0LL;
  v8 = sub_180324054(a2, &pv);
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v9 = sub_180323118(a1 - 8, a2, &stru_1805F47A8, &pszPath);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPCWSTR, __int64, _QWORD, __int64))(*(_QWORD *)pszPath + 88LL))(
             pszPath,
             a2,
             a3 & 0xFFFFFFFE,
             a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    pszPath = 0LL;
    sub_180058D2C((void **)&pszPath, 0LL);
    v9 = sub_180323C5C(a2, &pszPath);
    v10 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      v11 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v9 = HideExtension(v11);
      if ( v9 >= 0 )
      {
        *(_DWORD *)a4 = 0;
        v9 = SHStrDupW(v11, (LPWSTR *)(a4 + 8));
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  sub_180214830((__int64)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
