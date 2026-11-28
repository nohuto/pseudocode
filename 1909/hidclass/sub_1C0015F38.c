/*
 * XREFs of sub_1C0015F38 @ 0x1C0015F38
 * Callers:
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C0015F38()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C0020C9F, v1, v2, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
}
