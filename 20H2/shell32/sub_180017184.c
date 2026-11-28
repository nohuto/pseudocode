/*
 * XREFs of sub_180017184 @ 0x180017184
 * Callers:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_1800171CC @ 0x1800171CC (sub_1800171CC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

char *__fastcall sub_180017184(char *lpMem)
{
  _QWORD *v1; // rdi

  v1 = lpMem + 32;
  sub_1800171CC(lpMem + 32);
  if ( *v1 )
    sub_1800171CC(v1);
  sub_180111ECC(lpMem);
  return lpMem;
}
