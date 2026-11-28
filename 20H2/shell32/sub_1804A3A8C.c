/*
 * XREFs of sub_1804A3A8C @ 0x1804A3A8C
 * Callers:
 *     sub_1804A3BD4 @ 0x1804A3BD4 (sub_1804A3BD4.c)
 *     sub_1804A3D00 @ 0x1804A3D00 (sub_1804A3D00.c)
 *     sub_1804A4AE0 @ 0x1804A4AE0 (sub_1804A4AE0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804A3A8C(__int64 a1, unsigned int a2, void *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  _OWORD *v6; // r9
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1
  _DWORD *v10; // rdx

  v3 = a2;
  v4 = 0;
  v5 = *(_DWORD **)(a1 + 24);
  v6 = a3;
  if ( v5 && (unsigned int)v3 < *v5 )
  {
    v7 = &v5[148 * v3 + 1];
    v8 = 4LL;
    do
    {
      *v6 = *v7;
      v6[1] = v7[1];
      v6[2] = v7[2];
      v6[3] = v7[3];
      v6[4] = v7[4];
      v6[5] = v7[5];
      v6[6] = v7[6];
      v6 += 8;
      v9 = v7[7];
      v7 += 8;
      *(v6 - 1) = v9;
      --v8;
    }
    while ( v8 );
    *v6 = *v7;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
  }
  else
  {
    v10 = *(_DWORD **)(a1 + 32);
    if ( v10 && (unsigned int)v3 < *v10 )
    {
      *(_OWORD *)a3 = *(_OWORD *)&v10[83 * v3 + 1];
      *((_OWORD *)a3 + 1) = *(_OWORD *)&v10[83 * v3 + 5];
      *((_OWORD *)a3 + 2) = *(_OWORD *)&v10[83 * v3 + 9];
      *((_OWORD *)a3 + 3) = *(_OWORD *)&v10[83 * v3 + 13];
      *((_QWORD *)a3 + 8) = *(_QWORD *)&v10[83 * v3 + 17];
      SHAnsiToUnicode((PCSTR)(*(_QWORD *)(a1 + 32) + 76LL + 332 * v3), (PWSTR)a3 + 36, 260);
    }
    else
    {
      memset(a3, 0, 0x250uLL);
      return (unsigned int)-2147352565;
    }
  }
  return v4;
}
