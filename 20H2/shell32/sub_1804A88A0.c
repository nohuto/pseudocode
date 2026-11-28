/*
 * XREFs of sub_1804A88A0 @ 0x1804A88A0
 * Callers:
 *     sub_1804A8ED8 @ 0x1804A8ED8 (sub_1804A8ED8.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804A88A0(_QWORD *a1, __int64 a2, char *a3)
{
  sub_1800D9A28((__int64)a1, a3, 143391);
  *a1 = off_1805CC8F0;
  a1[1] = off_1805B7078;
  a1[2] = off_1805CC918;
  a1[3] = off_1805B70C8;
  a1[4] = off_1805CC968;
  a1[10] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
