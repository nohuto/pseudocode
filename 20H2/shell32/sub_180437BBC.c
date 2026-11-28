/*
 * XREFs of sub_180437BBC @ 0x180437BBC
 * Callers:
 *     sub_1800B5C40 @ 0x1800B5C40 (sub_1800B5C40.c)
 *     sub_1804384F0 @ 0x1804384F0 (sub_1804384F0.c)
 *     sub_1804386A0 @ 0x1804386A0 (sub_1804386A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180437BBC(_QWORD *a1, __int64 a2, __int64 a3)
{
  a1[1] = a2;
  *a1 = &off_1805C77A8;
  a1[2] = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 8LL))(a1[2]);
  return a1;
}
