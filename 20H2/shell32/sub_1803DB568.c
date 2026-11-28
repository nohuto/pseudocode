/*
 * XREFs of sub_1803DB568 @ 0x1803DB568
 * Callers:
 *     sub_1803DB870 @ 0x1803DB870 (sub_1803DB870.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803DB568(_QWORD *a1)
{
  a1[16] = 0LL;
  *a1 = &off_1805C2570;
  a1[20] = 1LL;
  a1[1] = off_1805C25F8;
  a1[2] = off_1805C24F8;
  a1[3] = off_1805C2538;
  a1[4] = off_1805C2460;
  a1[5] = off_1805C24B0;
  a1[6] = off_1805C23E0;
  a1[7] = off_1805C2420;
  a1[8] = off_1805C27B8;
  a1[9] = off_1805C27E0;
  a1[10] = off_1805C2718;
  a1[11] = off_1805C2778;
  a1[12] = off_1805C26B8;
  a1[13] = off_1805C26F0;
  a1[14] = off_1805C2618;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
