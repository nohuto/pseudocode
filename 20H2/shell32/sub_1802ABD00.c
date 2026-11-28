/*
 * XREFs of sub_1802ABD00 @ 0x1802ABD00
 * Callers:
 *     sub_180073EA0 @ 0x180073EA0 (sub_180073EA0.c)
 *     sub_180106154 @ 0x180106154 (sub_180106154.c)
 *     sub_180419918 @ 0x180419918 (sub_180419918.c)
 *     sub_18041B380 @ 0x18041B380 (sub_18041B380.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802ABD00(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 12));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
