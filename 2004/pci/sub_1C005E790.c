/*
 * XREFs of sub_1C005E790 @ 0x1C005E790
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     sub_1C005E898 @ 0x1C005E898 (sub_1C005E898.c)
 *     sub_1C005ED00 @ 0x1C005ED00 (sub_1C005ED00.c)
 *     sub_1C005ED58 @ 0x1C005ED58 (sub_1C005ED58.c)
 */

__int64 __fastcall sub_1C005E790(__int64 a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 *v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // r10d
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edx

  v4 = *(__int64 **)(a1 + 72);
  if ( (int)sub_1C005ED00(v4) >= 0 )
  {
    sub_1C005ED58(v9);
    if ( ((*(_DWORD *)a1 - 5) & 0xFFFFFFFD) != 0 )
    {
      sub_1C005E898(a1);
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *v4;
      if ( *((_BYTE *)v4 + 18) )
      {
        v12 = *(_DWORD *)(v11 + 28);
        v13 = *((_DWORD *)v4 + 7);
        if ( *(_DWORD *)v10 == 6 )
        {
          v14 = *(_QWORD *)(v10 + 1856);
          v15 = *(_DWORD *)(v14 + 16);
          if ( v15 <= v12 )
            v15 = *(_DWORD *)(v11 + 28);
          v12 = v15;
          if ( *(_DWORD *)(v14 + 20) > v13 )
            v13 = *(_DWORD *)(v14 + 20);
        }
        *(_DWORD *)(a1 + 88) = v13 + v12;
        if ( v13 + v12 > *(_DWORD *)(a1 + 80) )
        {
          *a2 = 1;
          *a4 |= 0x10000u;
        }
      }
      if ( *(_BYTE *)(v11 + 19) && *((_BYTE *)v4 + 19) )
      {
        v16 = *(_DWORD *)(v11 + 36);
        if ( v16 <= *((_DWORD *)v4 + 9) )
          v16 = *((_DWORD *)v4 + 9);
        if ( *(_DWORD *)v10 == 6 && *(_DWORD *)(*(_QWORD *)(v10 + 1856) + 24LL) + 1000 > v16 )
          v16 = *(_DWORD *)(*(_QWORD *)(v10 + 1856) + 24LL) + 1000;
        *(_DWORD *)(a1 + 92) = v16;
        if ( v16 > *(_DWORD *)(a1 + 84) )
        {
          *a3 = 1;
          *a4 |= 1u;
        }
      }
    }
  }
  return 0LL;
}
