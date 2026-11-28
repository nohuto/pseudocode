/*
 * XREFs of sub_180299CCC @ 0x180299CCC
 * Callers:
 *     sub_18029AE44 @ 0x18029AE44 (sub_18029AE44.c)
 *     sub_18029BA7C @ 0x18029BA7C (sub_18029BA7C.c)
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 */

__int64 __fastcall sub_180299CCC(__int64 a1, int a2)
{
  unsigned int v4; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v4 = sub_18029BCB0(a2, *(_DWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 56));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return v4;
}
