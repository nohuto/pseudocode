/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C01406E0
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0014780 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EC54 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01403FC (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkDelWindow @ 0x1C0140A74 (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C0140D5C (NtfsGetDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  unsigned __int16 CachedLengthInsertionPoint; // ax
  int v9; // r9d
  __int64 v10; // rsi
  unsigned __int16 v11; // bp
  unsigned __int16 *DelWindow; // rdi
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int16 *v18; // rdi
  __int64 v19; // rdx
  unsigned __int16 i; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // ax
  __int64 v28; // rcx
  unsigned __int16 v29; // cx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  _WORD v37[28]; // [rsp+30h] [rbp-38h] BYREF

  v37[0] = 0;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  v10 = CachedLengthInsertionPoint;
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v11 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, v9, (__int64)v37);
  if ( *DelWindow <= a5 )
  {
    v33 = DelWindow[1];
    if ( (int)v33 + 1 >= (unsigned int)a5 )
    {
      if ( (_DWORD)v33 + 1 == a5 )
      {
        v11 = a5 - 1;
        LOBYTE(v13) = 1;
        v17 = 0LL;
        goto LABEL_8;
      }
      if ( *DelWindow == a5 )
      {
        LOBYTE(v13) = 1;
        v17 = 1LL;
        goto LABEL_8;
      }
      if ( (_WORD)v33 != a5 )
        v11 = DelWindow[1];
    }
    else
    {
      v11 = a5 - 1;
      memmove(
        (void *)(*(_QWORD *)(a2 + 8) + 24 * v33),
        (const void *)(*(_QWORD *)(a2 + 8) + 24 * v33 + 24),
        24 * ((unsigned __int16)(a5 - 1) - v33));
      v34 = DelWindow[1];
      if ( (unsigned __int16)v34 < (unsigned __int16)(a5 - 1) )
      {
        v35 = 24 * v34;
        v13 = (unsigned __int16)(v11 - v34);
        do
        {
          v35 += 24LL;
          v36 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v35 - 8);
          --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v36);
          --v13;
        }
        while ( v13 );
      }
    }
    v17 = 0LL;
    LOBYTE(v13) = 1;
    goto LABEL_8;
  }
  memmove(
    (void *)(*(_QWORD *)(a2 + 8) + 24LL * a5 + 24),
    (const void *)(*(_QWORD *)(a2 + 8) + 24LL * a5),
    24 * (*DelWindow - (unsigned __int64)a5));
  v14 = *DelWindow;
  v13 = (unsigned int)a5 + 1;
  if ( (unsigned __int16)(a5 + 1) < (unsigned int)(v14 + 1) )
  {
    do
    {
      v15 = (unsigned __int16)v13;
      LOWORD(v13) = v13 + 1;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24 * v15 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v16);
      v14 = *DelWindow;
    }
    while ( (unsigned __int16)v13 < (unsigned int)(v14 + 1) );
  }
  if ( (_WORD)v14 == *(_WORD *)(a2 + 62) )
    *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++) = -1;
  LOBYTE(v13) = 1;
  v17 = 1LL;
LABEL_8:
  NtfsShrinkDelWindow(a2, v17, v13, v37[0]);
  v18 = (unsigned __int16 *)NtfsGetDelWindow(a2, (unsigned __int16)v10, (unsigned __int16)v10, 0, (__int64)v37);
  if ( *v18 > (unsigned __int16)v10 )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2 * v10 + 2),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v10),
      2 * (*v18 - v10));
    v19 = *v18;
    for ( i = v10 + 1; i < (unsigned int)(v19 + 1); v19 = *v18 )
    {
      v21 = i++;
      v22 = 3LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2 * v21);
      ++*(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v22 + 16);
    }
    v23 = *(unsigned __int16 *)(a2 + 62);
    if ( (_WORD)v19 == (_WORD)v23 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24 * v23 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++ + 16) = -1;
    }
    LOBYTE(v19) = 1;
    goto LABEL_14;
  }
  v28 = v18[1];
  v19 = (unsigned int)(v28 + 1);
  if ( (unsigned int)v19 >= (unsigned int)v10 )
  {
    if ( (_DWORD)v19 == (_DWORD)v10 )
    {
      LOWORD(v10) = v10 - 1;
      v19 = 0LL;
      goto LABEL_14;
    }
    if ( *v18 == (_WORD)v10 )
    {
      LOBYTE(v19) = 1;
      goto LABEL_14;
    }
    if ( (_WORD)v28 != (_WORD)v10 )
      LOWORD(v10) = v18[1];
  }
  else
  {
    LOWORD(v10) = v10 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2 * v28),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v28 + 2),
      2 * ((unsigned __int16)v10 - v28));
    v29 = v18[1];
    if ( v29 < (unsigned __int16)v10 )
    {
      v30 = 2LL * v18[1];
      v31 = (unsigned __int16)(v10 - v29);
      do
      {
        v30 += 2LL;
        v32 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v30 - 2);
        --*(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v32 + 16);
        --v31;
      }
      while ( v31 );
    }
  }
  v19 = 0LL;
LABEL_14:
  NtfsShrinkDelWindow(a2, v19, 0LL, v37[0]);
  v24 = 3LL * v11;
  v25 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v25 + 8 * v24) = a3;
  *(_QWORD *)(v25 + 8 * v24 + 8) = a4;
  *(_WORD *)(v25 + 8 * v24 + 16) = v10;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v10) = v11;
  if ( a4 <= *(unsigned __int16 *)(a2 + 68) )
    ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * a4 - 2);
  v26 = *(_WORD *)(a2 + 62);
  if ( v11 == v26 )
    *(_WORD *)(a2 + 62) = ++v26;
  if ( (_WORD)v10 == v26 )
    *(_WORD *)(a2 + 62) = v26 + 1;
  return 1;
}
