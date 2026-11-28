/*
 * XREFs of sub_180008470 @ 0x180008470
 * Callers:
 *     sub_1800084B0 @ 0x1800084B0 (sub_1800084B0.c)
 *     sub_18012FD20 @ 0x18012FD20 (sub_18012FD20.c)
 *     sub_18012FD30 @ 0x18012FD30 (sub_18012FD30.c)
 *     sub_180266ED0 @ 0x180266ED0 (sub_180266ED0.c)
 *     sub_180267050 @ 0x180267050 (sub_180267050.c)
 *     sub_180267350 @ 0x180267350 (sub_180267350.c)
 *     sub_18036A3C0 @ 0x18036A3C0 (sub_18036A3C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180008470(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
