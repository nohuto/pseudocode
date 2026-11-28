/*
 * XREFs of sub_180487C98 @ 0x180487C98
 * Callers:
 *     sub_18048C404 @ 0x18048C404 (sub_18048C404.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180487C98(_QWORD *a1, char *a2, __int64 a3, __int64 a4)
{
  sub_1800D9A28((__int64)a1, a2, 0);
  *a1 = off_1805CB260;
  a1[1] = off_1805CB2D8;
  a1[2] = off_1805CB288;
  a1[3] = off_1805B70C8;
  a1[4] = off_1805CB2F8;
  a1[10] = a4;
  a1[11] = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[11] + 8LL))(a1[11]);
  return a1;
}
