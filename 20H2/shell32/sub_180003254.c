/*
 * XREFs of sub_180003254 @ 0x180003254
 * Callers:
 *     sub_1800031D4 @ 0x1800031D4 (sub_1800031D4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 *     sub_18011E754 @ 0x18011E754 (sub_18011E754.c)
 */

__int64 __fastcall sub_180003254(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned __int8)sub_18011E754(&unk_1806D8AF8) )
  {
    LOBYTE(v2) = (int)sub_18011E364(pszPath) >= 0;
    return v2;
  }
  if ( !PathIsUNCW(pszPath) )
  {
    sub_180055790(pszPatha, 260LL, pszPath);
    if ( PathCchStripToRoot(pszPatha, 0x104uLL) >= 0 )
    {
      LOBYTE(v2) = GetDriveTypeW(pszPatha) == 2;
      return v2;
    }
  }
  return 0LL;
}
