/*
 * XREFs of sub_1800C3AA0 @ 0x1800C3AA0
 * Callers:
 *     sub_1804096DC @ 0x1804096DC (sub_1804096DC.c)
 *     sub_180409CC0 @ 0x180409CC0 (sub_180409CC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3AA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
