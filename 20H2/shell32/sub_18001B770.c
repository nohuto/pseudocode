/*
 * XREFs of sub_18001B770 @ 0x18001B770
 * Callers:
 *     sub_18012F680 @ 0x18012F680 (sub_18012F680.c)
 *     sub_18012F690 @ 0x18012F690 (sub_18012F690.c)
 *     sub_18012F6A0 @ 0x18012F6A0 (sub_18012F6A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B770(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 96LL))(a1, 1LL);
  return v1;
}
