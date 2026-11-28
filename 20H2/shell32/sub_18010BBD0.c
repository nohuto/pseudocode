/*
 * XREFs of sub_18010BBD0 @ 0x18010BBD0
 * Callers:
 *     sub_18012EFA0 @ 0x18012EFA0 (sub_18012EFA0.c)
 *     sub_18038861C @ 0x18038861C (sub_18038861C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010BBD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
