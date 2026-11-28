/*
 * XREFs of sub_180271470 @ 0x180271470
 * Callers:
 *     sub_180130150 @ 0x180130150 (sub_180130150.c)
 *     sub_180130160 @ 0x180130160 (sub_180130160.c)
 *     sub_180130170 @ 0x180130170 (sub_180130170.c)
 *     sub_180130180 @ 0x180130180 (sub_180130180.c)
 *     sub_180130190 @ 0x180130190 (sub_180130190.c)
 *     sub_1801301A0 @ 0x1801301A0 (sub_1801301A0.c)
 *     sub_1802716B0 @ 0x1802716B0 (sub_1802716B0.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180271470(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 76));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 160LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
