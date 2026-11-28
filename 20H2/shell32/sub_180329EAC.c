/*
 * XREFs of sub_180329EAC @ 0x180329EAC
 * Callers:
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_180329EAC()
{
  char v0; // bl
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( (unsigned int)SHCORE_190(&unk_180601930) || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !pvParam )
    return 0;
  return v0;
}
