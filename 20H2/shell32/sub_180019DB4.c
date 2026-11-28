/*
 * XREFs of sub_180019DB4 @ 0x180019DB4
 * Callers:
 *     sub_180019D80 @ 0x180019D80 (sub_180019D80.c)
 *     sub_180133930 @ 0x180133930 (sub_180133930.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180019DB4(_QWORD *lpMem, char a2)
{
  *lpMem = off_180596178;
  lpMem[1] = off_180596130;
  lpMem[2] = off_180596100;
  sub_1800444F8(lpMem + 71);
  lpMem[2] = &off_1805908E0;
  sub_180071A98(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
