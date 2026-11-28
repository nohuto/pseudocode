/*
 * XREFs of sub_18049829C @ 0x18049829C
 * Callers:
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_18049829C(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm1

  result = (_OWORD *)(*a1 + 544 * a2);
  if ( result )
  {
    v4 = 4LL;
    do
    {
      *result = *a3;
      result[1] = a3[1];
      result[2] = a3[2];
      result[3] = a3[3];
      result[4] = a3[4];
      result[5] = a3[5];
      result[6] = a3[6];
      result += 8;
      v5 = a3[7];
      a3 += 8;
      *(result - 1) = v5;
      --v4;
    }
    while ( v4 );
    *result = *a3;
    result[1] = a3[1];
  }
  return result;
}
