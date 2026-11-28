/*
 * XREFs of sub_18049C338 @ 0x18049C338
 * Callers:
 *     sub_18049C6C4 @ 0x18049C6C4 (sub_18049C6C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18049C338(_QWORD *a1)
{
  a1[3] = 0LL;
  *a1 = off_1805CC528;
  a1[13] = 1LL;
  a1[1] = off_1805CC500;
  a1[4] = off_1805CC5C8;
  a1[5] = off_1805CC560;
  a1[6] = off_1805CC608;
  a1[7] = off_1805CC5E8;
  a1[8] = off_1805CC6A0;
  a1[9] = off_1805CC658;
  a1[10] = off_1805CC718;
  a1[11] = off_1805CC6F0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
