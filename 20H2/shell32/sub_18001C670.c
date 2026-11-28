/*
 * XREFs of sub_18001C670 @ 0x18001C670
 * Callers:
 *     sub_18001C630 @ 0x18001C630 (sub_18001C630.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18001C670(_QWORD *lpMem, char a2)
{
  *lpMem = off_180596A08;
  lpMem[2] = off_1805969D8;
  lpMem[3] = off_1805969B8;
  lpMem[4] = off_180596960;
  sub_1800444F8(lpMem + 6);
  *lpMem = &off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
