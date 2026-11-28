/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00C8C40
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C00C75F0 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v9; // rdi
  int v10; // eax
  int v11; // r13d
  __int64 v12; // r8
  int v14; // edx
  volatile signed __int32 *v15; // rcx
  char v16; // si
  char v17; // r14
  __int64 v18; // rbx
  int v19; // ecx
  __int64 v20; // r8
  _DWORD *v21; // rcx
  int v22; // ecx
  __int64 v23; // r14
  __int64 i; // rax
  __int64 v25; // rbx
  void *v26; // rsi
  volatile signed __int32 *v27; // rdi
  __int64 v28; // rcx
  __int64 j; // rcx
  __int64 v30; // rax
  volatile signed __int32 *v31; // rdi
  volatile signed __int32 *NextChildScb; // rax
  ULONG HaveUserWritableReferences; // ebx
  __int64 v34; // rdx
  char v35; // [rsp+50h] [rbp-58h]
  char v36; // [rsp+51h] [rbp-57h]
  char v37; // [rsp+52h] [rbp-56h]
  unsigned int v38; // [rsp+54h] [rbp-54h]
  int v39; // [rsp+58h] [rbp-50h]
  __int64 v40; // [rsp+60h] [rbp-48h]
  volatile signed __int32 *v41; // [rsp+70h] [rbp-38h]

  v9 = a1;
  v36 = 0;
  v38 = 0;
  v35 = 1;
  v10 = *(_DWORD *)(a1 + 396);
  if ( (v10 & 6) != 0 || (v11 = 0, (a4 & 0x10D0116) != 0) )
    v11 = 1;
  v40 = 0LL;
  v12 = 0LL;
  v41 = 0LL;
  v37 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    v41 = (volatile signed __int32 *)a3;
    a3 = *(_QWORD *)(a3 + 168);
  }
  v14 = *(_DWORD *)(a3 + 276);
  v39 = v14;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 312) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
  }
  v15 = (volatile signed __int32 *)(v12 + 196);
  if ( !v12 )
    v15 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v15);
LABEL_15:
  v16 = a6;
  v17 = a7;
  while ( 1 )
  {
    if ( !v35 || v38 )
      goto LABEL_94;
    v35 = 0;
    v18 = *(_QWORD *)(a3 + 320);
    v40 = v18;
    if ( v18 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
      v36 = 1;
      if ( (*(_DWORD *)(v18 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v18 + 24) + 24LL) + 80LL), 1u);
        v37 = 1;
        if ( a2 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(v18 + 24) + 232LL) )
            goto LABEL_94;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v18 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v19 = *(_DWORD *)(v18 + 4), (v19 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v19 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v20 = 2623734LL;
LABEL_92:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v20);
              goto LABEL_93;
            }
            goto LABEL_93;
          }
        }
        if ( !v11 || v17 )
          goto LABEL_94;
        v21 = *(_DWORD **)(v18 + 24);
        if ( (v21[4] & 0x80000) != 0 )
        {
          if ( v21[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v21,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              38);
          v34 = (unsigned int)v21[108];
          if ( NtfsStatusDebugFlags && (_DWORD)v34 )
            NtfsStatusTraceAndDebugInternal(v9, v34, 2623789LL);
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v18 + 24) + 432LL), 0, 0, 2623789LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v20 = 2623793LL;
          goto LABEL_92;
        }
LABEL_93:
        v38 = -1073741757;
        goto LABEL_94;
      }
      v22 = 0;
      v23 = *(_QWORD *)(v18 + 32);
      for ( i = v23; i; i = *(_QWORD *)(i + 72) )
        v22 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || v16 )
      {
        if ( v22 )
          goto LABEL_94;
      }
      else
      {
        v38 = 0;
        if ( v22 )
        {
          while ( v23 )
          {
            v25 = *(_QWORD *)(v23 + 56);
            while ( v25 && !v38 )
            {
              v26 = (void *)v25;
              v27 = (volatile signed __int32 *)(v25 + 4);
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 4));
              v28 = *(_QWORD *)(v25 + 24);
              if ( v28 && (*(_DWORD *)(v25 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v28 + 16), 0LL)) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623885LL);
                v38 = -1073741757;
              }
              v25 = *(_QWORD *)(v25 + 32);
              if ( *v27 <= 1u )
              {
                TxfDereferenceTxfVscb(v26);
                v35 = 1;
                v36 = 0;
                break;
              }
              _InterlockedDecrement(v27);
            }
            if ( v35 )
              goto LABEL_61;
            if ( v38 )
              break;
            v23 = *(_QWORD *)(v23 + 72);
          }
          if ( v38 )
          {
LABEL_61:
            v9 = a1;
            v14 = v39;
            goto LABEL_15;
          }
          v16 = a6;
        }
        for ( j = *(_QWORD *)(v40 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v30 = *(_QWORD *)(j + 56);
          if ( v30 )
          {
            _InterlockedOr((volatile signed __int32 *)(v30 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v40 + 4) &= ~8u;
      }
      v14 = v39;
      v17 = a7;
    }
    if ( a2 && (!v16 || v11 && !v17) )
      break;
LABEL_91:
    v9 = a1;
    v14 = v39;
  }
  if ( v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624027LL);
    goto LABEL_78;
  }
  if ( *(_WORD *)(a3 + 188) == *(_WORD *)(a3 + 190) || !v11 )
  {
    v31 = 0LL;
    while ( 1 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, (__int64)v31, 0);
      v31 = NextChildScb;
      if ( !NextChildScb )
      {
        v16 = a6;
        v17 = a7;
        goto LABEL_91;
      }
      if ( (NextChildScb[1] & 0x20) != 0 )
      {
        _InterlockedIncrement(NextChildScb + 49);
        HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 34) + 16LL));
        NtfsDecrementScbCloseCount(v31);
        if ( HaveUserWritableReferences )
          break;
      }
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_78;
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624090LL);
    v38 = -1072103423;
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_78:
      v38 = -1072103423;
      goto LABEL_94;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624057LL);
    v38 = -1072103423;
  }
LABEL_94:
  if ( v41 )
    NtfsDecrementScbCloseCount(v41);
  else
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
  if ( v37 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v40 + 24) + 24LL) + 80LL));
  if ( v36 )
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  return v38;
}
