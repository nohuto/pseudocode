/*
 * XREFs of sub_1802FFBE0 @ 0x1802FFBE0
 * Callers:
 *     sub_1803BC270 @ 0x1803BC270 (sub_1803BC270.c)
 *     sub_1803BCB30 @ 0x1803BCB30 (sub_1803BCB30.c)
 *     sub_18047F824 @ 0x18047F824 (sub_18047F824.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FFBE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
