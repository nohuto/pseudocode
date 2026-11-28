/*
 * XREFs of sub_180093494 @ 0x180093494
 * Callers:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1804DA4A0 @ 0x1804DA4A0 (sub_1804DA4A0.c)
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_1804DABA0 @ 0x1804DABA0 (sub_1804DABA0.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DFAAC @ 0x1804DFAAC (sub_1804DFAAC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180093494(_WORD *a1)
{
  unsigned int v2; // ebx
  _BYTE pvParam[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  *a1 = 0;
  memset(pvParam, 0, 0x208uLL);
  if ( !SystemParametersInfoW(0x73u, 0x104u, pvParam, 0)
    || !(unsigned int)SHExpandEnvironmentStringsW(pvParam, a1, 260LL) )
  {
    return (unsigned int)sub_180036360();
  }
  return v2;
}
