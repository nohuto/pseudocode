/*
 * XREFs of sub_180087644 @ 0x180087644
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 * Callees:
 *     sub_1800887C4 @ 0x1800887C4 (sub_1800887C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_180087644()
{
  char v0; // bl
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pfEnabled = 0;
  if ( !(unsigned int)sub_1800887C4() && DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( !pfEnabled )
      return v0;
    SystemParametersInfoW(0x1042u, 0, &pfEnabled, 0);
  }
  if ( pfEnabled )
    return 1;
  return v0;
}
