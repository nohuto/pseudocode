/*
 * XREFs of sub_180021544 @ 0x180021544
 * Callers:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180021544()
{
  WCHAR v0; // dx
  WCHAR *v1; // r8
  unsigned int v2; // ecx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  if ( !GetLocaleInfoW(0x400u, 0x10u, LCData, 32) )
    return 3LL;
  v0 = LCData[0];
  v1 = LCData;
  v2 = 0;
  while ( v0 != 48 )
  {
    if ( (unsigned int)v0 - 48 < 0xA )
    {
      v2 = v0 + 2 * (5 * v2 - 24);
    }
    else if ( !v0 )
    {
      v2 *= 10;
      return v2;
    }
    v0 = *++v1;
  }
  return v2;
}
