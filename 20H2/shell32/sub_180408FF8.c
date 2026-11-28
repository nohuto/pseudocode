/*
 * XREFs of sub_180408FF8 @ 0x180408FF8
 * Callers:
 *     sub_180408D2C @ 0x180408D2C (sub_180408D2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HFONT sub_180408FF8()
{
  __int64 v0; // rbx
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  v0 = 0LL;
  memset(&pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    return CreateFontIndirectW(&pvParam);
  return (HFONT)v0;
}
