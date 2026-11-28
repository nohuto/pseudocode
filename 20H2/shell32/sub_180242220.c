/*
 * XREFs of sub_180242220 @ 0x180242220
 * Callers:
 *     sub_18012F770 @ 0x18012F770 (sub_18012F770.c)
 *     sub_18012F780 @ 0x18012F780 (sub_18012F780.c)
 *     sub_180244208 @ 0x180244208 (sub_180244208.c)
 *     sub_1802443F0 @ 0x1802443F0 (sub_1802443F0.c)
 *     sub_180244690 @ 0x180244690 (sub_180244690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180242220(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
