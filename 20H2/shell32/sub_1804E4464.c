/*
 * XREFs of sub_1804E4464 @ 0x1804E4464
 * Callers:
 *     sub_1804E3F38 @ 0x1804E3F38 (sub_1804E3F38.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E426C @ 0x1804E426C (sub_1804E426C.c)
 */

__int64 __fastcall sub_1804E4464(_DWORD *a1)
{
  unsigned int v2; // r10d
  int v4[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    if ( (int)DwmpGetColorizationParameters(v4) < 0 )
    {
      v4[1] = 0;
      v4[3] = 0;
      v4[0] = -12542210;
      v4[2] = 27;
      v4[4] = 73;
    }
    sub_1804E426C(v4, a1);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
