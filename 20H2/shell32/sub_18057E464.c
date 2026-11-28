/*
 * XREFs of sub_18057E464 @ 0x18057E464
 * Callers:
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 *     sub_180581A24 @ 0x180581A24 (sub_180581A24.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18057E004 @ 0x18057E004 (sub_18057E004.c)
 */

_QWORD **__fastcall sub_18057E464(_QWORD **a1)
{
  _QWORD *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_18057E004(v1);
    sub_180111ECC(v1);
  }
  return a1;
}
