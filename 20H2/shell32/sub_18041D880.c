/*
 * XREFs of sub_18041D880 @ 0x18041D880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18041D880(_QWORD *a1, char a2)
{
  *a1 = &off_180598D60;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
