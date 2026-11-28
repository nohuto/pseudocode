/*
 * XREFs of sub_18010DFE0 @ 0x18010DFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010DFE0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1360) |= a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 72LL))(*(_QWORD *)(a1 + 1296));
  return 0LL;
}
