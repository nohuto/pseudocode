/*
 * XREFs of sub_180260AE0 @ 0x180260AE0
 * Callers:
 *     sub_18012FE90 @ 0x18012FE90 (sub_18012FE90.c)
 *     sub_18012FEA0 @ 0x18012FEA0 (sub_18012FEA0.c)
 *     sub_180260A10 @ 0x180260A10 (sub_180260A10.c)
 *     sub_180266BC0 @ 0x180266BC0 (sub_180266BC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180260AE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
