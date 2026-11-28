/*
 * XREFs of sub_1804C5B50 @ 0x1804C5B50
 * Callers:
 *     sub_180138980 @ 0x180138980 (sub_180138980.c)
 *     sub_180138990 @ 0x180138990 (sub_180138990.c)
 *     sub_1801389A0 @ 0x1801389A0 (sub_1801389A0.c)
 *     sub_1804C5474 @ 0x1804C5474 (sub_1804C5474.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C5B50(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 52));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
