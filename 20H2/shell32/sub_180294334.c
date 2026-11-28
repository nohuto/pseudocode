/*
 * XREFs of sub_180294334 @ 0x180294334
 * Callers:
 *     sub_180294244 @ 0x180294244 (sub_180294244.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180294334(_QWORD *a1)
{
  a1[5] = 1LL;
  *a1 = off_1805B65E0;
  a1[1] = off_1805B6548;
  a1[2] = off_1805B6528;
  a1[3] = off_1805B6508;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805B6618;
  a1[1] = off_1805B6650;
  a1[2] = off_1805B6528;
  a1[3] = off_1805B66E8;
  a1[6] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  return a1;
}
