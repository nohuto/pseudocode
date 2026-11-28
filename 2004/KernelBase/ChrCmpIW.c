/*
 * XREFs of ChrCmpIW @ 0x1800715E0
 * Callers:
 *     StrRChrIW @ 0x180001B20 (StrRChrIW.c)
 *     StrChrIW @ 0x180071580 (StrChrIW.c)
 *     StrChrNIW @ 0x1800C5380 (StrChrNIW.c)
 *     StrRStrIW @ 0x1800C5720 (StrRStrIW.c)
 * Callees:
 *     StrCmpIW @ 0x1800250E0 (StrCmpIW.c)
 */

BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  WCHAR psz2; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+32h] [rbp+Ah]
  WCHAR psz1; // [rsp+40h] [rbp+18h] BYREF
  __int16 v6; // [rsp+42h] [rbp+1Ah]

  psz1 = w1;
  psz2 = w2;
  v6 = 0;
  v4 = 0;
  return StrCmpIW(&psz1, &psz2);
}
