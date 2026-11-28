/*
 * XREFs of sub_180235090 @ 0x180235090
 * Callers:
 *     sub_180233CB0 @ 0x180233CB0 (sub_180233CB0.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180235090(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805B3858;
  v2 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = off_1805B38C0;
  *v2 = off_1805B3878;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = off_1805B3910;
  *v2 = off_1805B3878;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
