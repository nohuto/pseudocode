/*
 * XREFs of sub_18001FA90 @ 0x18001FA90
 * Callers:
 *     sub_18012FD90 @ 0x18012FD90 (sub_18012FD90.c)
 *     sub_18012FDA0 @ 0x18012FDA0 (sub_18012FDA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001FA90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
