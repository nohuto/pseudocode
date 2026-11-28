/*
 * XREFs of sub_1800151EC @ 0x1800151EC
 * Callers:
 *     sub_18001514C @ 0x18001514C (sub_18001514C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_1800151EC()
{
  char v0; // bl
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 || pulDeviceFamily == 10 )
    return 1;
  return v0;
}
