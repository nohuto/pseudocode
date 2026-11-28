/*
 * XREFs of sub_1804530A0 @ 0x1804530A0
 * Callers:
 *     sub_180452A58 @ 0x180452A58 (sub_180452A58.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1804530A0(_BYTE *a1)
{
  signed int result; // eax
  __int128 pvParam; // [rsp+20h] [rbp-28h] BYREF

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = sub_180036360();
    if ( result < 0 )
      return result;
  }
  *a1 = BYTE4(pvParam) & 1;
  return result;
}
