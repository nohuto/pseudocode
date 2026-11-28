/*
 * XREFs of sub_180250130 @ 0x180250130
 * Callers:
 *     sub_18012F930 @ 0x18012F930 (sub_18012F930.c)
 *     sub_18025C7B8 @ 0x18025C7B8 (sub_18025C7B8.c)
 *     sub_18025C88C @ 0x18025C88C (sub_18025C88C.c)
 *     sub_180260AD0 @ 0x180260AD0 (sub_180260AD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180250130(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
