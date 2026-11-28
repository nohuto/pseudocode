/*
 * XREFs of sub_1802999C8 @ 0x1802999C8
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802EC694 @ 0x1802EC694 (sub_1802EC694.c)
 *     sub_1802ED5B0 @ 0x1802ED5B0 (sub_1802ED5B0.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802999C8(__int64 a1, _DWORD *a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  *a2 = *(_DWORD *)(a1 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return 0LL;
}
