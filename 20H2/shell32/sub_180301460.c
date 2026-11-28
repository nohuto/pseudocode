/*
 * XREFs of sub_180301460 @ 0x180301460
 * Callers:
 *     sub_180316EA4 @ 0x180316EA4 (sub_180316EA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180301460(__int64 a1, _QWORD *a2)
{
  *(_QWORD *)a1 = off_1805B3858;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805BA660;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_1805BA7F0;
  return a1;
}
