/*
 * XREFs of sub_1802EF7F0 @ 0x1802EF7F0
 * Callers:
 *     sub_1802EF7E0 @ 0x1802EF7E0 (sub_1802EF7E0.c)
 *     sub_1802F38F0 @ 0x1802F38F0 (sub_1802F38F0.c)
 *     sub_1802F39A0 @ 0x1802F39A0 (sub_1802F39A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EF7F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 184LL))(a1, 1LL);
  return v1;
}
