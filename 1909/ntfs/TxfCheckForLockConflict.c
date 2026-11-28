/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00D03B0
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00CEE00 (NtfsCheckExistingFile.c)
 *     NtfsCheckFileForDelete @ 0x1C01089B0 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051664 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v7; // rdi
  __int64 v9; // r13
  int v10; // r10d
  bool v11; // r14
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // rsi
  int v15; // ecx
  __int64 v16; // rsi
  __int64 i; // rax
  __int64 v18; // rsi
  volatile signed __int32 *NextChildScb; // rax
  __int64 v20; // r13
  void *v21; // rax
  volatile signed __int32 *v22; // r12
  __int64 v23; // rcx
  ULONG HaveUserWritableReferences; // eax
  int v25; // r8d
  __int64 v26; // r8
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 j; // rcx
  __int64 v30; // rax
  char v32; // [rsp+50h] [rbp-68h]
  char v33; // [rsp+51h] [rbp-67h]
  char v34; // [rsp+52h] [rbp-66h]
  unsigned int v35; // [rsp+54h] [rbp-64h]
  int v36; // [rsp+58h] [rbp-60h]
  __int64 v37; // [rsp+60h] [rbp-58h]

  v7 = a3;
  v9 = a1;
  v33 = 0;
  v35 = 0;
  v32 = 1;
  v10 = *(_DWORD *)(a1 + 428);
  v11 = (a4 & 0x10D0116) != 0 || (v10 & 6) != 0;
  v37 = 0LL;
  v12 = 0LL;
  v34 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    v7 = *(_QWORD *)(a3 + 168);
  }
  v13 = *(_DWORD *)(v7 + 276);
  v36 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 312) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
  }
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v32 || v35 )
        goto LABEL_89;
      v32 = 0;
      v14 = *(_QWORD *)(v7 + 320);
      v37 = v14;
      if ( !v14 )
        break;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
      v33 = 1;
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 80LL), 1u);
        v34 = 1;
        if ( a2 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(v14 + 24) + 232LL) )
            goto LABEL_89;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0 )
        {
          v25 = *(_DWORD *)(v14 + 4);
          if ( (v25 & 0x4000000) != 0 && (a5 & 2) == 0 || (v25 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v26 = 2623734LL;
LABEL_60:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v26);
            }
LABEL_61:
            v35 = -1073741757;
            goto LABEL_89;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_89;
        v27 = *(_DWORD **)(v14 + 24);
        if ( (v27[4] & 0x80000) != 0 )
        {
          if ( v27[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v27,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              38);
          v28 = (unsigned int)v27[108];
          if ( NtfsStatusDebugFlags && (_DWORD)v28 )
            NtfsStatusTraceAndDebugInternal(v9, v28, 2623789LL);
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v14 + 24) + 432LL), 0, 0, 2623789LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v26 = 2623793LL;
          goto LABEL_60;
        }
        goto LABEL_61;
      }
      v15 = 0;
      v16 = *(_QWORD *)(v14 + 32);
      for ( i = *(_QWORD *)(v37 + 32); i; i = *(_QWORD *)(i + 72) )
        v15 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || a6 )
      {
        if ( v15 )
          goto LABEL_89;
        goto LABEL_18;
      }
      v35 = 0;
      if ( !v15 )
      {
LABEL_76:
        for ( j = *(_QWORD *)(v37 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v30 = *(_QWORD *)(j + 56);
          if ( v30 )
          {
            _InterlockedOr((volatile signed __int32 *)(v30 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v37 + 4) &= ~8u;
LABEL_18:
        v13 = v36;
        break;
      }
      while ( v16 )
      {
        v20 = *(_QWORD *)(v16 + 56);
        while ( v20 && !v35 )
        {
          v21 = (void *)v20;
          v22 = (volatile signed __int32 *)(v20 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
          v23 = *(_QWORD *)(v20 + 24);
          if ( v23 )
          {
            if ( *(_DWORD *)(v20 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v23 + 16), 0LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623885LL);
              v35 = -1073741757;
            }
            v21 = (void *)v20;
          }
          v20 = *(_QWORD *)(v20 + 32);
          if ( *v22 <= 1u )
          {
            TxfDereferenceTxfVscb(v21);
            v32 = 1;
            v33 = 0;
            break;
          }
          _InterlockedDecrement(v22);
        }
        if ( v32 )
          goto LABEL_81;
        if ( v35 )
          break;
        v16 = *(_QWORD *)(v16 + 72);
      }
      if ( !v35 )
      {
        v9 = a1;
        goto LABEL_76;
      }
LABEL_81:
      v13 = v36;
      v9 = a1;
    }
    if ( a2 && (!a6 || v11 && !a7) )
      break;
LABEL_11:
    v13 = v36;
  }
  if ( v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624027LL);
    goto LABEL_85;
  }
  if ( *(_WORD *)(v7 + 188) == *(_WORD *)(v7 + 190) || !v11 )
  {
    v18 = 0LL;
    while ( 1 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v18, 0);
      v18 = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        v9 = a1;
        goto LABEL_11;
      }
      if ( (NextChildScb[1] & 0x20) != 0 )
      {
        _InterlockedIncrement(NextChildScb + 49);
        HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 34) + 16LL));
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
        if ( HaveUserWritableReferences )
          break;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624090LL);
      v35 = -1072103423;
      goto LABEL_89;
    }
    goto LABEL_85;
  }
  if ( !NtfsStatusDebugFlags )
  {
LABEL_85:
    v35 = -1072103423;
    goto LABEL_89;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624057LL);
  v35 = -1072103423;
LABEL_89:
  if ( v12 )
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 24));
  if ( v34 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 24) + 24LL) + 80LL));
  if ( v33 )
    ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
  return v35;
}
