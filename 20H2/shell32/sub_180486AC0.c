/*
 * XREFs of sub_180486AC0 @ 0x180486AC0
 * Callers:
 *     sub_180486E1C @ 0x180486E1C (sub_180486E1C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180485C28 @ 0x180485C28 (sub_180485C28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180486AC0(__int64 a1, const WCHAR *a2, char **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-30h]
  PWSTR v15; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszMore; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszPathOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = -2147467259;
  *a3 = 0LL;
  ppszPathOut = 0LL;
  sub_180062D98((void **)&ppszPathOut, 0LL);
  if ( PathAllocCombine(a2, L"desktop.ini", 1u, &ppszPathOut) >= 0 )
  {
    pszMore = 0LL;
    sub_180058D2C((void **)&pszMore, 0LL);
    if ( (int)sub_180485C28(v7, v6, v8, v9, (__int64)ppszPathOut, &pszMore) >= 0 )
    {
      v15 = 0LL;
      sub_180062D98((void **)&v15, 0LL);
      if ( PathAllocCombine(a2, pszMore, 1u, &v15) >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v15[v12] );
        v5 = sub_180062A10(v11, v10, v15, v12, v14, a3);
      }
      if ( v15 )
        LocalFree(v15);
    }
    if ( pszMore )
      CoTaskMemFree((LPVOID)pszMore);
  }
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  return v5;
}
