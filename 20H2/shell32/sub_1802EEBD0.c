/*
 * XREFs of sub_1802EEBD0 @ 0x1802EEBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE74C @ 0x1802EE74C (sub_1802EE74C.c)
 */

PROPVARIANT *__fastcall sub_1802EEBD0(PROPVARIANT *lpMem, char a2)
{
  *((_DWORD *)&lpMem[1].decVal + 4) += 1000;
  *(_QWORD *)&lpMem->vt = off_1805B8178;
  PropVariantClear(lpMem + 3);
  sub_1802EE74C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
