/*
 * XREFs of sub_1803B769C @ 0x1803B769C
 * Callers:
 *     sub_1803B7A50 @ 0x1803B7A50 (sub_1803B7A50.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803B769C(_QWORD *a1, __int64 a2)
{
  sub_1800D9A28((__int64)a1, *(char **)(a2 + 104), 0x2000);
  *a1 = off_1805C0548;
  a1[1] = off_1805B7078;
  a1[2] = off_1805C04F8;
  a1[3] = off_1805B70C8;
  a1[4] = off_1805C04C8;
  a1[10] = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
