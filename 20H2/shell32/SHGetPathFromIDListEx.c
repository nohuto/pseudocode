/*
 * XREFs of SHGetPathFromIDListEx @ 0x1800ADEA0
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800093A8 @ 0x1800093A8 (sub_1800093A8.c)
 *     sub_1800E785C @ 0x1800E785C (sub_1800E785C.c)
 *     sub_1801CF1F8 @ 0x1801CF1F8 (sub_1801CF1F8.c)
 *     sub_1801EA8B4 @ 0x1801EA8B4 (sub_1801EA8B4.c)
 *     SHGetPathFromIDListA @ 0x18021BF30 (SHGetPathFromIDListA.c)
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 *     sub_180277724 @ 0x180277724 (sub_180277724.c)
 *     sub_180277930 @ 0x180277930 (sub_180277930.c)
 *     sub_180277C18 @ 0x180277C18 (sub_180277C18.c)
 *     sub_180277CF8 @ 0x180277CF8 (sub_180277CF8.c)
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 *     sub_1802786AC @ 0x1802786AC (sub_1802786AC.c)
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_18035B520 @ 0x18035B520 (sub_18035B520.c)
 *     sub_18035DA5C @ 0x18035DA5C (sub_18035DA5C.c)
 *     sub_1803610E0 @ 0x1803610E0 (sub_1803610E0.c)
 *     sub_1803C41C8 @ 0x1803C41C8 (sub_1803C41C8.c)
 *     sub_1803CA500 @ 0x1803CA500 (sub_1803CA500.c)
 *     sub_1803CBECC @ 0x1803CBECC (sub_1803CBECC.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_1804735A8 @ 0x1804735A8 (sub_1804735A8.c)
 *     sub_180474CE8 @ 0x180474CE8 (sub_180474CE8.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 *     sub_1804C914C @ 0x1804C914C (sub_1804C914C.c)
 *     sub_1804CADD8 @ 0x1804CADD8 (sub_1804CADD8.c)
 *     sub_18050F1DC @ 0x18050F1DC (sub_18050F1DC.c)
 *     sub_180510C24 @ 0x180510C24 (sub_180510C24.c)
 *     sub_18052DC58 @ 0x18052DC58 (sub_18052DC58.c)
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 *     sub_180533770 @ 0x180533770 (sub_180533770.c)
 *     sub_180538FB0 @ 0x180538FB0 (sub_180538FB0.c)
 * Callees:
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  __int64 v4; // rbp
  int v6; // edi
  BOOL v7; // edi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v4 = cchPath;
  if ( !cchPath )
    return 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  pv = 0LL;
  v6 = SHELL32_853(pidl, (PWSTR *)&pv, uOpts);
  if ( v6 >= 0 )
    v6 = sub_180055790(pszPath, v4, (__int64)pv);
  v7 = v6 >= 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v7;
}
