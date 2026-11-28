/*
 * XREFs of sub_1803DB2EC @ 0x1803DB2EC
 * Callers:
 *     sub_1803D9A20 @ 0x1803D9A20 (sub_1803D9A20.c)
 *     sub_1803D9B00 @ 0x1803D9B00 (sub_1803D9B00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DB2EC(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_1805C2140;
  *(_DWORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 32) = 4;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
