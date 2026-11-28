/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C00B72C8
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0006BA0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C0006D4C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B5E04 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkDelWindow @ 0x1C00B7660 (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C00B7868 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v5; // r15
  unsigned __int16 CachedLengthInsertionPoint; // di
  int v9; // r9d
  unsigned __int16 v10; // si
  unsigned __int16 *DelWindow; // r14
  __int64 i; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // r14
  unsigned __int16 v18; // r8
  __int64 v19; // rdx
  unsigned __int16 j; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // cx
  unsigned __int16 v28; // cx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  unsigned __int16 v32; // cx
  __int64 v33; // rdx
  __int64 v34; // rcx
  _WORD v35[8]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v10 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, v9, (__int64)v35);
  i = *DelWindow;
  if ( (unsigned __int16)i > a5 )
  {
    v13 = *(_QWORD *)(a2 + 8) + 24LL * a5;
    memmove((void *)(v13 + 24), (const void *)v13, 24LL * ((unsigned __int16)i - a5));
    for ( i = (unsigned int)a5 + 1; ; LOWORD(i) = i + 1 )
    {
      v15 = *DelWindow;
      if ( (unsigned __int16)i >= (unsigned int)(v15 + 1) )
        break;
      v14 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)i + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v14);
    }
    v16 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v15 == v16 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v16) = -1;
      ++*(_WORD *)(a2 + 62);
    }
    goto LABEL_8;
  }
  v15 = DelWindow[1];
  if ( (int)v15 + 1 < (unsigned int)a5 )
  {
    v10 = a5 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v15),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v15 + 24),
      24LL * ((unsigned __int16)(a5 - 1) - (int)v15));
    v32 = DelWindow[1];
    if ( v32 < (unsigned __int16)(a5 - 1) )
    {
      v33 = 24LL * v32;
      i = (unsigned __int16)(v10 - v32);
      do
      {
        v33 += 24LL;
        v34 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v33 - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v34);
        --i;
      }
      while ( i );
    }
  }
  else if ( (_DWORD)v15 + 1 == a5 )
  {
    v10 = a5 - 1;
  }
  else
  {
    if ( (_WORD)i == a5 )
    {
LABEL_8:
      LOBYTE(v15) = 1;
      goto LABEL_9;
    }
    if ( (_WORD)v15 != a5 )
      v10 = DelWindow[1];
  }
  v15 = 0LL;
LABEL_9:
  LOBYTE(i) = 1;
  NtfsShrinkDelWindow(a2, v15, i, v35[0]);
  v17 = (unsigned __int16 *)NtfsGetDelWindow(
                              a2,
                              CachedLengthInsertionPoint,
                              CachedLengthInsertionPoint,
                              0,
                              (__int64)v35);
  v18 = *v17;
  if ( *v17 > CachedLengthInsertionPoint )
  {
    v19 = *(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint;
    memmove((void *)(v19 + 2), (const void *)v19, 2LL * (v18 - CachedLengthInsertionPoint));
    for ( j = CachedLengthInsertionPoint + 1; ; ++j )
    {
      v22 = *v17;
      if ( j >= (unsigned int)(v22 + 1) )
        break;
      v21 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * j);
      ++*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v21 + 16);
    }
    v23 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v22 == v23 )
    {
      v22 = 0xFFFFLL;
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v23 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++ + 16) = -1;
    }
    goto LABEL_15;
  }
  v22 = v17[1];
  if ( (int)v22 + 1 < (unsigned int)CachedLengthInsertionPoint )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2 * v22),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v22 + 2),
      2LL * (--CachedLengthInsertionPoint - (int)v22));
    v28 = v17[1];
    if ( v28 < CachedLengthInsertionPoint )
    {
      v29 = 2LL * v28;
      v30 = (unsigned __int16)(CachedLengthInsertionPoint - v28);
      do
      {
        v31 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v29);
        v29 += 2LL;
        --*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v31 + 16);
        --v30;
      }
      while ( v30 );
      v5 = a4;
    }
    goto LABEL_30;
  }
  if ( (_DWORD)v22 + 1 == CachedLengthInsertionPoint )
  {
    --CachedLengthInsertionPoint;
LABEL_30:
    v22 = 0LL;
    goto LABEL_16;
  }
  if ( v18 != CachedLengthInsertionPoint )
  {
    if ( (_WORD)v22 != CachedLengthInsertionPoint )
      CachedLengthInsertionPoint = v17[1];
    goto LABEL_30;
  }
LABEL_15:
  LOBYTE(v22) = 1;
LABEL_16:
  NtfsShrinkDelWindow(a2, v22, 0LL, v35[0]);
  v24 = 3LL * v10;
  v25 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v25 + 8 * v24) = a3;
  *(_QWORD *)(v25 + 8 * v24 + 8) = v5;
  *(_WORD *)(v25 + 8 * v24 + 16) = CachedLengthInsertionPoint;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint) = v10;
  if ( v5 <= *(unsigned __int16 *)(a2 + 68) )
    ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v5 - 2);
  v26 = *(_WORD *)(a2 + 62);
  if ( v10 == v26 )
    *(_WORD *)(a2 + 62) = ++v26;
  if ( CachedLengthInsertionPoint == v26 )
    *(_WORD *)(a2 + 62) = v26 + 1;
  return 1;
}
