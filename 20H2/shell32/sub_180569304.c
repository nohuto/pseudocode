/*
 * XREFs of sub_180569304 @ 0x180569304
 * Callers:
 *     sub_1805679E8 @ 0x1805679E8 (sub_1805679E8.c)
 *     sub_1805684BC @ 0x1805684BC (sub_1805684BC.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180559FC0 @ 0x180559FC0 (sub_180559FC0.c)
 */

__int64 __fastcall sub_180569304(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  _QWORD *v6; // rax
  LPVOID v7; // rax
  void *v8; // rsi
  _OWORD *v9; // rcx
  __int128 v10; // xmm1

  v4 = -2147024882;
  v5 = 4LL;
  if ( *(_QWORD *)(a1 + 16) || (v6 = sub_180559FC0(4, 0LL), (*(_QWORD *)(a1 + 16) = v6) != 0LL) )
  {
    v7 = sub_1801119B0(0x214uLL);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7;
      do
      {
        *v9 = *a2;
        v9[1] = a2[1];
        v9[2] = a2[2];
        v9[3] = a2[3];
        v9[4] = a2[4];
        v9[5] = a2[5];
        v9[6] = a2[6];
        v9 += 8;
        v10 = a2[7];
        a2 += 8;
        *(v9 - 1) = v10;
        --v5;
      }
      while ( v5 );
      *v9 = *a2;
      *((_DWORD *)v9 + 4) = *((_DWORD *)a2 + 4);
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 16), 0, (__int64)v7) == -1 )
        sub_1800687A0(v8);
      else
        return 0;
    }
  }
  return v4;
}
