/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C00C4628
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0005680 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C000582C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B73F4 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsGetDelWindow @ 0x1C00C1E80 (NtfsGetDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C00C49C4 (NtfsShrinkDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v5; // r15
  unsigned __int16 CachedLengthInsertionPoint; // di
  unsigned __int16 v9; // si
  unsigned __int16 *DelWindow; // rax
  __int64 v11; // rdx
  unsigned __int16 *v12; // r14
  __int64 i; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  unsigned __int16 *v20; // r14
  unsigned __int16 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 j; // r8
  __int64 v24; // rcx
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int16 v28; // cx
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned __int16 v32; // cx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int16 v37; // cx
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 v40[8]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v9 = a5;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, 1, v40);
  v12 = DelWindow;
  i = a5;
  v14 = *DelWindow;
  if ( *DelWindow > a5 )
  {
    v15 = *(_QWORD *)(a2 + 8) + 24LL * a5;
    memmove((void *)(v15 + 24), (const void *)v15, 24 * (v14 - (unsigned __int64)a5));
    for ( i = (unsigned int)a5 + 1; ; LOWORD(i) = i + 1 )
    {
      v11 = *v12;
      if ( (unsigned __int16)i >= (unsigned int)(v11 + 1) )
        break;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)i + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v16);
    }
    v17 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v11 == v17 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v17) = -1;
      ++*(_WORD *)(a2 + 62);
    }
    goto LABEL_8;
  }
  v36 = DelWindow[1];
  if ( (int)v36 + 1 < (unsigned int)a5 )
  {
    v9 = a5 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v36),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v36 + 24),
      24 * ((unsigned __int16)(a5 - 1) - v36));
    v37 = v12[1];
    if ( v37 < (unsigned __int16)(a5 - 1) )
    {
      v38 = 24LL * v37;
      i = (unsigned __int16)(v9 - v37);
      do
      {
        v38 += 24LL;
        v39 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v38 - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v39);
        --i;
      }
      while ( i );
    }
  }
  else if ( (_DWORD)v36 + 1 == a5 )
  {
    v9 = a5 - 1;
  }
  else
  {
    if ( v14 == a5 )
    {
LABEL_8:
      LOBYTE(v11) = 1;
      goto LABEL_9;
    }
    if ( (_WORD)v36 != a5 )
      v9 = v36;
  }
  v11 = 0LL;
LABEL_9:
  LOBYTE(i) = 1;
  NtfsShrinkDelWindow(a2, v11, i, v40[0]);
  v18 = (unsigned __int16 *)NtfsGetDelWindow(a2, CachedLengthInsertionPoint, CachedLengthInsertionPoint, 0, v40);
  v20 = v18;
  v21 = *v18;
  if ( *v18 > CachedLengthInsertionPoint )
  {
    v22 = *(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint;
    memmove((void *)(v22 + 2), (const void *)v22, 2 * (v21 - (unsigned __int64)CachedLengthInsertionPoint));
    for ( j = CachedLengthInsertionPoint + 1; ; ++j )
    {
      v19 = *v20;
      if ( j >= (unsigned int)(v19 + 1) )
        break;
      v24 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * j);
      ++*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v24 + 16);
    }
    v25 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v19 == v25 )
    {
      v19 = 0xFFFFLL;
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v25 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++ + 16) = -1;
    }
    goto LABEL_15;
  }
  v30 = v18[1];
  if ( v30 + 1 < CachedLengthInsertionPoint )
  {
    --CachedLengthInsertionPoint;
    v31 = *(_QWORD *)(a2 + 16) + 2LL * v30;
    memmove((void *)v31, (const void *)(v31 + 2), 2 * (CachedLengthInsertionPoint - (unsigned __int64)v30));
    v32 = v20[1];
    if ( v32 < CachedLengthInsertionPoint )
    {
      v33 = 2LL * v32;
      v34 = (unsigned __int16)(CachedLengthInsertionPoint - v32);
      do
      {
        v35 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v33);
        v33 += 2LL;
        --*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v35 + 16);
        --v34;
      }
      while ( v34 );
      v5 = a4;
    }
    goto LABEL_28;
  }
  if ( v30 + 1 == CachedLengthInsertionPoint )
  {
    --CachedLengthInsertionPoint;
LABEL_28:
    v19 = 0LL;
    goto LABEL_16;
  }
  if ( v21 != CachedLengthInsertionPoint )
  {
    if ( (_WORD)v30 != CachedLengthInsertionPoint )
      CachedLengthInsertionPoint = v30;
    goto LABEL_28;
  }
LABEL_15:
  LOBYTE(v19) = 1;
LABEL_16:
  NtfsShrinkDelWindow(a2, v19, 0LL, v40[0]);
  v26 = 3LL * v9;
  v27 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v27 + 8 * v26) = a3;
  *(_QWORD *)(v27 + 8 * v26 + 8) = v5;
  *(_WORD *)(v27 + 8 * v26 + 16) = CachedLengthInsertionPoint;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint) = v9;
  if ( v5 <= *(unsigned __int16 *)(a2 + 68) )
    ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v5 - 2);
  v28 = *(_WORD *)(a2 + 62);
  if ( v9 == v28 )
    *(_WORD *)(a2 + 62) = ++v28;
  if ( CachedLengthInsertionPoint == v28 )
    *(_WORD *)(a2 + 62) = v28 + 1;
  return 1;
}
