/*
 * XREFs of sub_18054DC40 @ 0x18054DC40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

void __fastcall sub_18054DC40(IUnknown *punk, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(punk[62].lpVtbl) &= ~0x10u;
  v3 = a2;
  sub_18054B344((__int64)punk, 0LL, 0x13u, (__int64)&v3, 0LL);
  sub_18053FE80(punk, v3);
}
