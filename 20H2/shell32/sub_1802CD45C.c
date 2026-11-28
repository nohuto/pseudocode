/*
 * XREFs of sub_1802CD45C @ 0x1802CD45C
 * Callers:
 *     sub_1802CC5E4 @ 0x1802CC5E4 (sub_1802CC5E4.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802CD45C(__int64 a1, int a2, __int64 a3, LPITEMIDLIST *a4)
{
  HRESULT result; // eax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-468h]
  WCHAR pszName[264]; // [rsp+30h] [rbp-458h] BYREF
  _WORD v11[264]; // [rsp+240h] [rbp-248h] BYREF

  *a4 = 0LL;
  result = sub_1800F8794(1, (char *)pszName);
  if ( result >= 0 )
  {
    result = SHELL32_757(a1, a3, 32769LL, v11, 0x104u);
    if ( result >= 0 )
    {
      LODWORD(psfgaoOut) = a2;
      result = sub_180056860((char *)pszName, 260LL, (const char *)L"%s\\%d\\%s", pszName, psfgaoOut, v11);
      if ( result >= 0 )
        return SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
    }
  }
  return result;
}
