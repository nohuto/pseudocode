/*
 * XREFs of sub_1803D17F8 @ 0x1803D17F8
 * Callers:
 *     sub_1803D1994 @ 0x1803D1994 (sub_1803D1994.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D17F8(_QWORD *a1)
{
  volatile __int64 *v2; // rdi
  __int64 v3; // rsi

  *a1 = off_1805C1B80;
  a1[1] = off_1805C1BF0;
  a1[2] = off_1805C1B30;
  a1[3] = off_1805C1B58;
  a1[4] = off_1805C1AC0;
  a1[5] = off_1805C1AE8;
  a1[6] = off_1805C1C58;
  a1[8] = off_1805C1C88;
  sub_1800444F8(a1 + 10);
  v2 = a1 + 26;
  v3 = 5LL;
  do
  {
    sub_1800A6FD0(v2++, 0LL);
    --v3;
  }
  while ( v3 );
  a1[6] = &off_1805908E0;
  return sub_180071A98(a1 + 7);
}
