/*
 * XREFs of sub_18010A4C4 @ 0x18010A4C4
 * Callers:
 *     sub_18010A440 @ 0x18010A440 (sub_18010A440.c)
 *     sub_1802D1DAC @ 0x1802D1DAC (sub_1802D1DAC.c)
 *     sub_1802D1E30 @ 0x1802D1E30 (sub_1802D1E30.c)
 *     sub_1802D1EB4 @ 0x1802D1EB4 (sub_1802D1EB4.c)
 *     sub_1802D1F38 @ 0x1802D1F38 (sub_1802D1F38.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010A4C4(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805A5CD8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
