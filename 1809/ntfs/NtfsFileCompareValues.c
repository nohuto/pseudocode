/*
 * XREFs of NtfsFileCompareValues @ 0x1C0103E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileCompareValues(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  __int64 v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  unsigned int v9; // r14d
  unsigned int v10; // r14d
  __int64 v11; // rbp
  unsigned __int16 *v12; // r10
  __int64 v13; // rdi
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 v17; // cx

  v6 = a3 + 66;
  v7 = 2 * *(unsigned __int8 *)(a3 + 64);
  v8 = 2 * *(unsigned __int8 *)(a4 + 80);
  v9 = v7;
  if ( v7 >= v8 )
    v9 = v8;
  v10 = v9 >> 1;
  v11 = 0LL;
  if ( v10 )
  {
    v12 = (unsigned __int16 *)(a3 + 66);
    v13 = a4 + 82 - v6;
    do
    {
      v14 = *(unsigned __int16 *)((char *)v12 + v13);
      v15 = *v12;
      if ( a6 )
      {
        if ( v14 < a2 )
          v14 = *(_WORD *)(a1 + 2LL * v14);
        if ( v15 < a2 )
          v15 = *(_WORD *)(a1 + 2LL * v15);
      }
      if ( v15 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v15) & 8) != 0 )
        return a5;
      if ( v15 > v14 )
        return 1LL;
      if ( v15 < v14 )
        return 0xFFFFFFFFLL;
      v11 = (unsigned int)(v11 + 1);
      ++v12;
    }
    while ( (unsigned int)v11 < v10 );
  }
  if ( v7 > v8 )
  {
    v17 = *(_WORD *)(v6 + 2 * v11);
    if ( v17 >= 0x40u || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v17) & 8) == 0 )
      return 1LL;
    return a5;
  }
  if ( v7 < v8 )
    return 0xFFFFFFFFLL;
  else
    return 0LL;
}
