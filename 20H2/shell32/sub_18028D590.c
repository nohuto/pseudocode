/*
 * XREFs of sub_18028D590 @ 0x18028D590
 * Callers:
 *     SHCreateAssociationRegistration_0 @ 0x1800A977C (SHCreateAssociationRegistration_0.c)
 *     sub_1800A9830 @ 0x1800A9830 (sub_1800A9830.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18028D590(_QWORD *a1, char a2)
{
  *a1 = off_180599EA0;
  a1[1] = off_180599E58;
  a1[2] = off_180599E38;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
