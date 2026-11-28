/*
 * XREFs of sub_1800CD76C @ 0x1800CD76C
 * Callers:
 *     sub_1800CD6D0 @ 0x1800CD6D0 (sub_1800CD6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1800CD76C()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = RtlQueryResourcePolicy(0LL, 0LL, &v3, 4LL);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 <= 10;
  return v1;
}
