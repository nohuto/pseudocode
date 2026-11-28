/*
 * XREFs of sub_1800115F4 @ 0x1800115F4
 * Callers:
 *     sub_1800114E0 @ 0x1800114E0 (sub_1800114E0.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800115F4(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &off_180595570;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_180011690(a1 + 32, a3);
  *(_DWORD *)(a1 + 40) = a4;
  sub_180011690(a1 + 48, a5);
  *(_DWORD *)(a1 + 56) = a6;
  *(_OWORD *)(a1 + 60) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a7 + 16);
  return a1;
}
