/*
 * XREFs of sub_1803407FC @ 0x1803407FC
 * Callers:
 *     sub_1803411B0 @ 0x1803411B0 (sub_1803411B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803407FC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)a1 = off_1805BD118;
  *(_QWORD *)(a1 + 8) = off_1805BD150;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 48)
                                                                                                + 24LL));
  return a1;
}
