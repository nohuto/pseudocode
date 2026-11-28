/*
 * XREFs of sub_1802A7144 @ 0x1802A7144
 * Callers:
 *     sub_1802A651C @ 0x1802A651C (sub_1802A651C.c)
 *     sub_1802A79E8 @ 0x1802A79E8 (sub_1802A79E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A7144(int **a1)
{
  int *v1; // rcx
  int v2; // edx

  v1 = *a1;
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  if ( v2 <= 0 )
    return 0LL;
  else
    return sub_1800A6310((__int64)v1, v2 - 1);
}
