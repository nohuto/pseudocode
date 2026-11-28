/*
 * XREFs of sub_180253CA0 @ 0x180253CA0
 * Callers:
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180253CA0(__int64 a1, _OWORD *a2)
{
  HRESULT result; // eax
  __int128 v4; // [rsp+40h] [rbp-28h]
  SIZE psz; // [rsp+50h] [rbp-18h] BYREF

  psz.cx = 0;
  psz.cy = 0;
  result = GetThemePartSize(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 7, 0, 0LL, TS_DRAW, &psz);
  if ( result >= 0 )
  {
    *(_QWORD *)&v4 = 0LL;
    *((SIZE *)&v4 + 1) = psz;
    *a2 = v4;
  }
  return result;
}
