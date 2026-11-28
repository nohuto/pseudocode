/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x18023B3F0
 * Callers:
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     SHELL32_971 @ 0x18022D030 (SHELL32_971.c)
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 *     sub_1804796D8 @ 0x1804796D8 (sub_1804796D8.c)
 *     sub_18047A07C @ 0x18047A07C (sub_18047A07C.c)
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  char *v4; // rdi
  HLOCAL v6; // rbx
  LPWSTR v7; // rdx
  BOOL v8; // esi
  int v9; // eax
  HLOCAL v10; // rdi
  LPWSTR pszPatha; // [rsp+30h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  v4 = (char *)pszPath;
  if ( pszPath && pszUniqueName )
  {
    v6 = 0LL;
    hMem = 0LL;
    if ( !pszShort )
    {
      PathFindFileNameW(pszPath);
      sub_18022B6AC(&pszPatha, v4, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = pszPatha;
      if ( pszPatha )
      {
        PathRemoveFileSpecW(pszPatha);
        v7 = pszPatha;
      }
      sub_180062D98(&hMem, v7);
      v6 = hMem;
      if ( !hMem )
        return 0;
      v4 = (char *)hMem;
    }
    hMem = 0LL;
    sub_180062D98(&hMem, 0LL);
    v9 = sub_18023B548((__int64)v4, 0LL, (__int64)&hMem);
    v10 = hMem;
    v8 = v9 >= 0 && hMem && (int)sub_180055790(pszUniqueName, 260LL, (__int64)hMem) >= 0;
    if ( v10 )
      LocalFree(v10);
    if ( v6 )
      LocalFree(v6);
    return v8;
  }
  return 0;
}
