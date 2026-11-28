/*
 * XREFs of sub_1804F6DBC @ 0x1804F6DBC
 * Callers:
 *     sub_1804F7EF0 @ 0x1804F7EF0 (sub_1804F7EF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F6DBC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_1805CE730;
  *(_QWORD *)(a1 + 8) = off_1805CE710;
  *(_QWORD *)(a1 + 16) = off_1805CE6E0;
  *(_QWORD *)(a1 + 56) = off_1805CE6C0;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_QWORD *)(a1 + 80) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
