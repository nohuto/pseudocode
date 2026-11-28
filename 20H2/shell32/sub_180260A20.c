/*
 * XREFs of sub_180260A20 @ 0x180260A20
 * Callers:
 *     sub_18012FD70 @ 0x18012FD70 (sub_18012FD70.c)
 *     sub_180130AE0 @ 0x180130AE0 (sub_180130AE0.c)
 *     sub_180260A90 @ 0x180260A90 (sub_180260A90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180260A20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
