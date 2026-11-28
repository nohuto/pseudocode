/*
 * XREFs of sub_18023DBFC @ 0x18023DBFC
 * Callers:
 *     sub_1802443F0 @ 0x1802443F0 (sub_1802443F0.c)
 * Callees:
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

_QWORD *__fastcall sub_18023DBFC(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_18023DA2C(a1, &xmmword_18060AEA8, (__int64)&stru_18064FC60);
  v1[1] = off_1805B3A08;
  *v1 = off_1805B3A98;
  v1[2] = off_1805B39E0;
  return v1;
}
