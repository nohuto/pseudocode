/*
 * XREFs of sub_180437B84 @ 0x180437B84
 * Callers:
 *     sub_180022720 @ 0x180022720 (sub_180022720.c)
 *     sub_1800BD340 @ 0x1800BD340 (sub_1800BD340.c)
 *     sub_1800C2C40 @ 0x1800C2C40 (sub_1800C2C40.c)
 *     sub_1800C4CE0 @ 0x1800C4CE0 (sub_1800C4CE0.c)
 *     sub_180437C08 @ 0x180437C08 (sub_180437C08.c)
 *     sub_180437C88 @ 0x180437C88 (sub_180437C88.c)
 *     sub_180438430 @ 0x180438430 (sub_180438430.c)
 *     sub_1804388C0 @ 0x1804388C0 (sub_1804388C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180437B84(_QWORD *a1, __int64 a2)
{
  a1[1] = a2;
  *a1 = &off_1805AA0E0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
