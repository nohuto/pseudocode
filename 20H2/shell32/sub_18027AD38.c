/*
 * XREFs of sub_18027AD38 @ 0x18027AD38
 * Callers:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 */

__int64 __fastcall sub_18027AD38(int **a1, __int64 *a2)
{
  int *v2; // rcx
  unsigned int v3; // ebx
  int v5; // edx
  __int64 v6; // rax

  v2 = *a1;
  v3 = 0;
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( v5 <= 0 )
    v6 = 0LL;
  else
    v6 = sub_1800A6310((__int64)v2, v5 - 1);
  *a2 = v6;
  LOBYTE(v3) = v6 == 0;
  return v3;
}
