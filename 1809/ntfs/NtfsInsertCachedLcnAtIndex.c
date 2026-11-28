/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C010C674
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001C518 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001C6C4 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0109D88 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkDelWindow @ 0x1C010CA14 (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C010E058 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v5; // r15
  unsigned __int16 CachedLengthInsertionPoint; // di
  int v9; // r9d
  unsigned __int16 v10; // si
  unsigned __int16 *DelWindow; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // r14
  __int64 i; // r8
  unsigned __int16 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // r14
  unsigned __int16 v22; // r8
  __int64 v23; // rdx
  unsigned __int16 j; // r8
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int16 v29; // cx
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned __int16 v33; // cx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int16 v38; // cx
  __int64 v39; // rdx
  __int64 v40; // rcx
  _WORD v41[8]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v10 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, v9, (__int64)v41);
  v13 = DelWindow;
  i = a5;
  v15 = *DelWindow;
  if ( *DelWindow > a5 )
  {
    v16 = *(_QWORD *)(a2 + 8) + 24LL * a5;
    memmove((void *)(v16 + 24), (const void *)v16, 24 * (v15 - (unsigned __int64)a5));
    for ( i = (unsigned int)a5 + 1; ; LOWORD(i) = i + 1 )
    {
      v12 = *v13;
      if ( (unsigned __int16)i >= (unsigned int)(v12 + 1) )
        break;
      v17 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)i + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v17);
    }
    v18 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v12 == v18 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v18) = -1;
      ++*(_WORD *)(a2 + 62);
    }
    goto LABEL_8;
  }
  v37 = DelWindow[1];
  if ( (int)v37 + 1 < (unsigned int)a5 )
  {
    v10 = a5 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v37),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v37 + 24),
      24 * ((unsigned __int16)(a5 - 1) - v37));
    v38 = v13[1];
    if ( v38 < (unsigned __int16)(a5 - 1) )
    {
      v39 = 24LL * v38;
      i = (unsigned __int16)(v10 - v38);
      do
      {
        v39 += 24LL;
        v40 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v39 - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v40);
        --i;
      }
      while ( i );
    }
  }
  else if ( (_DWORD)v37 + 1 == a5 )
  {
    v10 = a5 - 1;
  }
  else
  {
    if ( v15 == a5 )
    {
LABEL_8:
      LOBYTE(v12) = 1;
      goto LABEL_9;
    }
    if ( (_WORD)v37 != a5 )
      v10 = v37;
  }
  v12 = 0LL;
LABEL_9:
  LOBYTE(i) = 1;
  NtfsShrinkDelWindow(a2, v12, i, v41[0]);
  v19 = (unsigned __int16 *)NtfsGetDelWindow(
                              a2,
                              CachedLengthInsertionPoint,
                              CachedLengthInsertionPoint,
                              0,
                              (__int64)v41);
  v21 = v19;
  v22 = *v19;
  if ( *v19 > CachedLengthInsertionPoint )
  {
    v23 = *(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint;
    memmove((void *)(v23 + 2), (const void *)v23, 2 * (v22 - (unsigned __int64)CachedLengthInsertionPoint));
    for ( j = CachedLengthInsertionPoint + 1; ; ++j )
    {
      v20 = *v21;
      if ( j >= (unsigned int)(v20 + 1) )
        break;
      v25 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * j);
      ++*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v25 + 16);
    }
    v26 = *(_WORD *)(a2 + 62);
    if ( (_WORD)v20 == v26 )
    {
      v20 = 0xFFFFLL;
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v26 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++ + 16) = -1;
    }
    goto LABEL_15;
  }
  v31 = v19[1];
  if ( v31 + 1 < CachedLengthInsertionPoint )
  {
    --CachedLengthInsertionPoint;
    v32 = *(_QWORD *)(a2 + 16) + 2LL * v31;
    memmove((void *)v32, (const void *)(v32 + 2), 2 * (CachedLengthInsertionPoint - (unsigned __int64)v31));
    v33 = v21[1];
    if ( v33 < CachedLengthInsertionPoint )
    {
      v34 = 2LL * v33;
      v35 = (unsigned __int16)(CachedLengthInsertionPoint - v33);
      do
      {
        v36 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v34);
        v34 += 2LL;
        --*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v36 + 16);
        --v35;
      }
      while ( v35 );
      v5 = a4;
    }
    goto LABEL_28;
  }
  if ( v31 + 1 == CachedLengthInsertionPoint )
  {
    --CachedLengthInsertionPoint;
LABEL_28:
    v20 = 0LL;
    goto LABEL_16;
  }
  if ( v22 != CachedLengthInsertionPoint )
  {
    if ( (_WORD)v31 != CachedLengthInsertionPoint )
      CachedLengthInsertionPoint = v31;
    goto LABEL_28;
  }
LABEL_15:
  LOBYTE(v20) = 1;
LABEL_16:
  NtfsShrinkDelWindow(a2, v20, 0LL, v41[0]);
  v27 = 3LL * v10;
  v28 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v28 + 8 * v27) = a3;
  *(_QWORD *)(v28 + 8 * v27 + 8) = v5;
  *(_WORD *)(v28 + 8 * v27 + 16) = CachedLengthInsertionPoint;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * CachedLengthInsertionPoint) = v10;
  if ( v5 <= *(unsigned __int16 *)(a2 + 68) )
    ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v5 - 2);
  v29 = *(_WORD *)(a2 + 62);
  if ( v10 == v29 )
    *(_WORD *)(a2 + 62) = ++v29;
  if ( CachedLengthInsertionPoint == v29 )
    *(_WORD *)(a2 + 62) = v29 + 1;
  return 1;
}
