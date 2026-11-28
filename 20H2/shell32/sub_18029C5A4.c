/*
 * XREFs of sub_18029C5A4 @ 0x18029C5A4
 * Callers:
 *     sub_1802A4014 @ 0x1802A4014 (sub_1802A4014.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18029C5A4(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v3; // rcx
  __int64 v4; // rax
  __int128 v5; // xmm1

  v3 = (char *)xmmword_1806D8128 + 536 * a2;
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *v3 = *a3;
      v3[1] = a3[1];
      v3[2] = a3[2];
      v3[3] = a3[3];
      v3[4] = a3[4];
      v3[5] = a3[5];
      v3[6] = a3[6];
      v3 += 8;
      v5 = a3[7];
      a3 += 8;
      *(v3 - 1) = v5;
      --v4;
    }
    while ( v4 );
    *v3 = *a3;
    *((_QWORD *)v3 + 2) = *((_QWORD *)a3 + 2);
  }
}
