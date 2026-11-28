/*
 * XREFs of ChrCmpIW @ 0x180029410
 * Callers:
 *     StrRChrIW @ 0x180002310 (StrRChrIW.c)
 *     StrChrIW @ 0x18002A1A0 (StrChrIW.c)
 *     StrChrNIW @ 0x1800E75E0 (StrChrNIW.c)
 *     StrRStrIW @ 0x1800E7980 (StrRStrIW.c)
 * Callees:
 *     StrCmpIW @ 0x180026750 (StrCmpIW.c)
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
