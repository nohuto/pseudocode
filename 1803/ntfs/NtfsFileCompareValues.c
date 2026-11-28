/*
 * XREFs of NtfsFileCompareValues @ 0x1C00D1510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileCompareValues(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned __int16 v6; // r15
  unsigned __int16 v7; // r12
  unsigned int v8; // r14d
  unsigned int v9; // r14d
  __int64 v10; // rbp
  unsigned __int16 *v11; // r10
  __int64 v12; // rdi
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 v16; // cx

  v6 = 2 * *(unsigned __int8 *)(a3 + 64);
  v7 = 2 * *(unsigned __int8 *)(a4 + 80);
  v8 = v6;
  if ( v6 >= v7 )
    v8 = v7;
  v9 = v8 >> 1;
  v10 = 0LL;
  if ( v9 )
  {
    v11 = (unsigned __int16 *)(a3 + 66);
    v12 = a4 + 16 - a3;
    do
    {
      v13 = *(unsigned __int16 *)((char *)v11 + v12);
      v14 = *v11;
      if ( a6 )
      {
        if ( v13 < a2 )
          v13 = *(_WORD *)(a1 + 2LL * v13);
        if ( v14 < a2 )
          v14 = *(_WORD *)(a1 + 2LL * v14);
      }
      if ( v14 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v14) & 8) != 0 )
        return a5;
      if ( v14 > v13 )
        return 1LL;
      if ( v14 < v13 )
        return 0xFFFFFFFFLL;
      v10 = (unsigned int)(v10 + 1);
      ++v11;
    }
    while ( (unsigned int)v10 < v9 );
  }
  if ( v6 > v7 )
  {
    v16 = *(_WORD *)(a3 + 66 + 2 * v10);
    if ( v16 >= 0x40u || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v16) & 8) == 0 )
      return 1LL;
    return a5;
  }
  if ( v6 < v7 )
    return 0xFFFFFFFFLL;
  else
    return 0LL;
}
