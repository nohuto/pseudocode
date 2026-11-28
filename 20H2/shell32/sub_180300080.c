/*
 * XREFs of sub_180300080 @ 0x180300080
 * Callers:
 *     sub_1802FE3A0 @ 0x1802FE3A0 (sub_1802FE3A0.c)
 *     sub_1802FE580 @ 0x1802FE580 (sub_1802FE580.c)
 *     sub_1802FE770 @ 0x1802FE770 (sub_1802FE770.c)
 *     sub_1802FEC70 @ 0x1802FEC70 (sub_1802FEC70.c)
 *     sub_1802FEEF0 @ 0x1802FEEF0 (sub_1802FEEF0.c)
 *     sub_1802FF170 @ 0x1802FF170 (sub_1802FF170.c)
 *     sub_1802FF330 @ 0x1802FF330 (sub_1802FF330.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180300080(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a1, &guidService, &iid, &ppvOut);
  if ( v4 >= 0 )
    v4 = sub_180063AE0(
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvOut,
           (__int64)&stru_1805F51D0,
           (__int64)&stru_1805FCBC8,
           a3);
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
