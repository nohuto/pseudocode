/*
 * XREFs of sub_18022B830 @ 0x18022B830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18022B830(_QWORD *a1, char a2)
{
  *a1 = &off_18058C740;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
