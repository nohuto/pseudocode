/*
 * XREFs of sub_1803DB654 @ 0x1803DB654
 * Callers:
 *     sub_1803DB734 @ 0x1803DB734 (sub_1803DB734.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803DB654(_QWORD *a1)
{
  a1[16] = 0LL;
  *a1 = off_1805C2930;
  a1[18] = 1LL;
  a1[1] = off_1805C2968;
  a1[2] = off_1805C2B40;
  a1[3] = off_1805C2B60;
  a1[4] = off_1805C2AB0;
  a1[5] = off_1805C2B00;
  a1[6] = off_1805C2A38;
  a1[7] = off_1805C2A80;
  a1[8] = off_1805C29B8;
  a1[9] = off_1805C29F8;
  a1[10] = off_1805C28D0;
  a1[11] = off_1805C2910;
  a1[12] = off_1805C2880;
  a1[14] = off_1805C28A8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
