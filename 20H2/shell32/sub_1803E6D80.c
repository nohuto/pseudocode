/*
 * XREFs of sub_1803E6D80 @ 0x1803E6D80
 * Callers:
 *     sub_1803E6868 @ 0x1803E6868 (sub_1803E6868.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803E6D80(_QWORD *a1)
{
  _QWORD *v2; // rdi

  v2 = a1 + 2;
  sub_180045640(a1 + 2);
  a1[7] = 1LL;
  *a1 = off_1805C3578;
  a1[1] = off_1805C34C8;
  *v2 = off_1805C34E8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805C3788;
  a1[1] = off_1805C37C8;
  *v2 = off_1805C3700;
  a1[8] = 0LL;
  return a1;
}
