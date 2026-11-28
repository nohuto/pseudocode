/*
 * XREFs of sub_1804A81B8 @ 0x1804A81B8
 * Callers:
 *     sub_1804A7410 @ 0x1804A7410 (sub_1804A7410.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A81B8(__int64 a1, _WORD *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( a2
    && *a2
    && (int)sub_180055790(pszPath, 260LL, (__int64)a2) >= 0
    && PathCchAppend(pszPath, 0x104uLL, L"shell") >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, pszPath, 0, 0x20019u, &hKey) )
  {
    v2 = 1;
    RegCloseKey(hKey);
  }
  return v2;
}
