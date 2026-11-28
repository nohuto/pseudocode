/*
 * XREFs of NtfsAllocBlackboxRegion @ 0x1C0232F18
 * Callers:
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     NtfsFreeBlackboxRegion @ 0x1C0233278 (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0234A58 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsAllocBlackboxRegion(__int64 a1, _WORD *a2, _WORD *a3)
{
  char v5; // r15
  __int16 v6; // r12
  int v7; // esi
  int v8; // edi
  _WORD *v9; // rbx
  __int64 i; // rax
  unsigned __int16 v11; // cx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned __int16 v14; // cx
  __int16 v15; // cx
  unsigned __int16 v16; // ax
  int v17; // eax
  __int16 v18; // ax
  __int64 Src; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  LOWORD(v7) = 0;
  v8 = 0;
  v9 = 0LL;
  if ( *(_WORD *)(a1 + 2) )
  {
    ExAcquireFastMutex(&FastMutex);
    v5 = 1;
    for ( i = qword_1C0096828; (__int64 *)i != &qword_1C0096828; i = *(_QWORD *)i )
    {
      v11 = *(_WORD *)(i + 18);
      if ( v11 >= *(_WORD *)(a1 + 2) && (!v9 || v9[9] > v11) )
        v9 = (_WORD *)i;
    }
    if ( v9 )
    {
      v12 = *(_QWORD *)v9;
      v13 = (_QWORD *)*((_QWORD *)v9 + 1);
      if ( *(_WORD **)(*(_QWORD *)v9 + 8LL) != v9 || (_WORD *)*v13 != v9 )
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      ExReleaseFastMutex(&FastMutex);
      v5 = 0;
      v6 = v9[8];
      v7 = *(unsigned __int16 *)(a1 + 2);
      v14 = v9[9];
      if ( v14 - v7 <= 64 )
      {
        LOWORD(v7) = v9[9];
        v18 = v6 + v14;
        if ( (unsigned __int16)(v6 + v14) >= (unsigned __int16)word_1C0096820 )
          v18 = 0;
        *(_WORD *)(a1 + 4) = v18;
        ExFreePoolWithTag(v9, 0);
      }
      else
      {
        v15 = v14 - v7;
        *(_WORD *)(a1 + 4) = v6 + v7;
        v9[8] = v6 + v7;
        v9[9] = v15;
        Src = 0LL;
        v16 = v15 + v6 + v7;
        if ( v16 >= (unsigned __int16)word_1C0096820 )
          v16 = 0;
        WORD2(Src) = v16;
        v8 = NtfsWriteBlackboxRegion(&Src);
        if ( v8 < 0 )
        {
          v9[8] = v6;
          v9[9] += v7;
        }
        v17 = NtfsFreeBlackboxRegion(v9, 0LL, 0LL);
        if ( v8 >= 0 )
          v8 = v17;
      }
    }
    else
    {
      v8 = -1073741670;
    }
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v5 )
    ExReleaseFastMutex(&FastMutex);
  if ( v8 >= 0 )
  {
    *a2 = v6;
    *a3 = v7;
  }
  return (unsigned int)v8;
}
