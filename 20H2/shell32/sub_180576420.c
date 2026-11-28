/*
 * XREFs of sub_180576420 @ 0x180576420
 * Callers:
 *     sub_18013B0F0 @ 0x18013B0F0 (sub_18013B0F0.c)
 *     sub_18013B100 @ 0x18013B100 (sub_18013B100.c)
 *     sub_18013B110 @ 0x18013B110 (sub_18013B110.c)
 *     sub_18013B120 @ 0x18013B120 (sub_18013B120.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180576420(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 100));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
