/*
 * XREFs of sub_18024D510 @ 0x18024D510
 * Callers:
 *     sub_18012F860 @ 0x18012F860 (sub_18012F860.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024D510(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 40LL))(a1 + 8, 1LL);
  return v1;
}
