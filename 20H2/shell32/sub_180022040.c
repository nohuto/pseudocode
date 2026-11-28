/*
 * XREFs of sub_180022040 @ 0x180022040
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1801C3374 @ 0x1801C3374 (sub_1801C3374.c)
 * Callees:
 *     sub_1800220AC @ 0x1800220AC (sub_1800220AC.c)
 *     sub_18002210C @ 0x18002210C (sub_18002210C.c)
 *     sub_18004024C @ 0x18004024C (sub_18004024C.c)
 *     sub_1800AFEF8 @ 0x1800AFEF8 (sub_1800AFEF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180022040(__int64 a1)
{
  _BYTE v3[192]; // [rsp+20h] [rbp-D8h] BYREF

  sub_18002210C(v3);
  sub_1800AFEF8(a1, v3);
  sub_18004024C(v3);
  return sub_1800220AC(v3);
}
