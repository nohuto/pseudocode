/*
 * XREFs of sub_1804440E0 @ 0x1804440E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1804440E0(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned int *v5; // rcx
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // edx
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm1

  v5 = *(unsigned int **)(a1 + 16);
  v6 = 1;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 < v7 )
  {
    v9 = (_OWORD *)sub_1800A0920((__int64)v5, v8);
    v10 = 4LL;
    do
    {
      *a3 = *v9;
      a3[1] = v9[1];
      a3[2] = v9[2];
      a3[3] = v9[3];
      a3[4] = v9[4];
      a3[5] = v9[5];
      a3[6] = v9[6];
      a3 += 8;
      v11 = v9[7];
      v9 += 8;
      *(a3 - 1) = v11;
      --v10;
    }
    while ( v10 );
    *a3 = *v9;
    *((_QWORD *)a3 + 2) = *((_QWORD *)v9 + 2);
    ++*(_DWORD *)(a1 + 24);
    return 0;
  }
  return v6;
}
