/*
 * XREFs of sub_180437C88 @ 0x180437C88
 * Callers:
 *     sub_180438810 @ 0x180438810 (sub_180438810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437B84 @ 0x180437B84 (sub_180437B84.c)
 */

_QWORD *__fastcall sub_180437C88(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_180437B84(a1, a2);
  *a1 = &off_1805C7798;
  a1[2] = a3;
  a1[3] = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 8LL))(a1[3]);
  return a1;
}
