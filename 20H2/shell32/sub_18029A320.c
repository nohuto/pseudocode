/*
 * XREFs of sub_18029A320 @ 0x18029A320
 * Callers:
 *     sub_180137690 @ 0x180137690 (sub_180137690.c)
 *     sub_180298848 @ 0x180298848 (sub_180298848.c)
 *     sub_180299200 @ 0x180299200 (sub_180299200.c)
 *     sub_18029ABFC @ 0x18029ABFC (sub_18029ABFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029A320(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
