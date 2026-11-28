/*
 * XREFs of sub_1803E6EB0 @ 0x1803E6EB0
 * Callers:
 *     sub_1803E6980 @ 0x1803E6980 (sub_1803E6980.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6EB0(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805B3858;
  v2 = (_QWORD *)(a1 + 8);
  sub_180045640((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &off_1805C33E8;
  *v2 = off_1805C3410;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C35B8;
  *v2 = off_1805C3410;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
