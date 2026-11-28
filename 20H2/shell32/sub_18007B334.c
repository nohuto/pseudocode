/*
 * XREFs of sub_18007B334 @ 0x18007B334
 * Callers:
 *     sub_18007B25C @ 0x18007B25C (sub_18007B25C.c)
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 *     sub_1804ECC90 @ 0x1804ECC90 (sub_1804ECC90.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     lstrlenW @ 0x180114647 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x18011481D (PathCommonPrefixW.c)
 */

void __fastcall sub_18007B334(LPOLESTR lpsz, __int64 cchMax, __int64 a3, unsigned int a4, LPCWSTR pszFile2)
{
  int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // r13
  int v11; // eax
  __int64 v12; // rbp
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h]

  v14 = a3;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a4 )
      break;
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a3 + 16LL * v6);
    if ( SHGetKnownFolderPath_0(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 && v11 == lstrlenW(ppszPath) )
      {
        StringFromGUID2(v10, lpsz, cchMax);
        sub_18007B840(lpsz, cchMax, &pszFile2[v12]);
        v5 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v14;
    ++v6;
  }
  while ( !v5 );
  if ( !v5 )
    sub_180055790(lpsz, cchMax, (__int64)pszFile2);
}
