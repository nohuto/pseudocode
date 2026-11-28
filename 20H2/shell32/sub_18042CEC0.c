/*
 * XREFs of sub_18042CEC0 @ 0x18042CEC0
 * Callers:
 *     sub_1800CB990 @ 0x1800CB990 (sub_1800CB990.c)
 *     sub_1805834E0 @ 0x1805834E0 (sub_1805834E0.c)
 *     sub_180583A5C @ 0x180583A5C (sub_180583A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042B100 @ 0x18042B100 (sub_18042B100.c)
 */

char sub_18042CEC0()
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  sub_18042B100(&v1);
  return v2;
}
