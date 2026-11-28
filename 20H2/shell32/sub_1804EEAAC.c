/*
 * XREFs of sub_1804EEAAC @ 0x1804EEAAC
 * Callers:
 *     sub_1804EFB90 @ 0x1804EFB90 (sub_1804EFB90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EEAAC(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805CE2D8;
  *(_QWORD *)(a1 + 16) = off_1805CE280;
  *(_QWORD *)(a1 + 32) = a2;
  *(_BYTE *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  return a1;
}
