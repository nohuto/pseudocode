/*
 * XREFs of sub_18057DDF4 @ 0x18057DDF4
 * Callers:
 *     sub_18057D4F4 @ 0x18057D4F4 (sub_18057D4F4.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DDF4(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805B3858;
  v2 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &off_1805D2C58;
  *v2 = off_1805D2C80;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805D2D38;
  *v2 = off_1805D2C80;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
