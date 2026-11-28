/*
 * XREFs of sub_1800DE2D0 @ 0x1800DE2D0
 * Callers:
 *     sub_18013AFC0 @ 0x18013AFC0 (sub_18013AFC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE2D0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  _OWORD *v3; // rcx
  __int128 v4; // xmm1

  result = 4LL;
  v3 = (_OWORD *)(a1 + 24);
  do
  {
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    v3[3] = a2[3];
    v3[4] = a2[4];
    v3[5] = a2[5];
    v3[6] = a2[6];
    v3 += 8;
    v4 = a2[7];
    a2 += 8;
    *(v3 - 1) = v4;
    --result;
  }
  while ( result );
  *v3 = *a2;
  v3[1] = a2[1];
  v3[2] = a2[2];
  v3[3] = a2[3];
  v3[4] = a2[4];
  return result;
}
