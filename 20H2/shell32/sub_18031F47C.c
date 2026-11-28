/*
 * XREFs of sub_18031F47C @ 0x18031F47C
 * Callers:
 *     sub_18031FEA8 @ 0x18031FEA8 (sub_18031FEA8.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18031F47C(_QWORD *a1, __int64 a2, __int64 a3)
{
  sub_1800D9A28((__int64)a1, *(char **)(a2 + 88), 179615);
  *a1 = off_1805BBDA0;
  a1[1] = off_1805B7078;
  a1[2] = off_1805BBDC8;
  a1[3] = off_1805B70C8;
  a1[4] = off_1805BBE18;
  a1[10] = a2;
  a1[11] = 0LL;
  a1[12] = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[12] + 8LL))(a1[12]);
  return a1;
}
