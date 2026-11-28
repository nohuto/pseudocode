/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00F7130
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckExistingFile @ 0x1C00F5C40 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // r8d
  BOOL v11; // r14d
  __int64 v12; // rdi
  int v13; // edx
  volatile signed __int32 *v14; // rax
  __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rsi
  __int64 i; // rax
  __int64 v19; // rsi
  volatile signed __int32 *NextChildScb; // rax
  int v21; // ecx
  _DWORD *v22; // rcx
  __int64 v23; // r15
  void *v24; // r13
  volatile signed __int32 *v25; // r12
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 j; // rcx
  __int64 v30; // rax
  ULONG HaveUserWritableReferences; // eax
  volatile signed __int32 *v32; // rdi
  char v34; // [rsp+50h] [rbp-58h]
  char v35; // [rsp+51h] [rbp-57h]
  char v36; // [rsp+52h] [rbp-56h]
  unsigned int v37; // [rsp+54h] [rbp-54h]
  int v38; // [rsp+58h] [rbp-50h]
  __int64 v39; // [rsp+60h] [rbp-48h]
  __int64 v41; // [rsp+B8h] [rbp+10h]

  v41 = a2;
  v8 = a2;
  v9 = a1;
  v35 = 0;
  v37 = 0;
  v34 = 1;
  v10 = *(_DWORD *)(a1 + 396);
  v11 = (a4 & 0x10D0116) != 0 || (v10 & 6) != 0;
  v39 = 0LL;
  v12 = 0LL;
  v36 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    a3 = *(_QWORD *)(a3 + 168);
  }
  v13 = *(_DWORD *)(a3 + 260);
  v38 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 88) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 288) + 132LL), 4, 4) != 2 )
  {
    if ( !v11 )
      v8 = 0LL;
    v41 = v8;
  }
  if ( v12 )
    v14 = (volatile signed __int32 *)(v12 + 196);
  else
    v14 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v14);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v34 || v37 )
        goto LABEL_90;
      v34 = 0;
      v15 = *(_QWORD *)(a3 + 304);
      v39 = v15;
      if ( !v15 )
        break;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 128), 1u);
      v35 = 1;
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 24LL) + 80LL), 1u);
        v36 = 1;
        if ( v8 )
        {
          if ( v8 == *(_QWORD *)(*(_QWORD *)(v15 + 24) + 232LL) )
            goto LABEL_90;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v21 = *(_DWORD *)(v15 + 4), (v21 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v21 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v27 = 2623734LL;
LABEL_63:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v27);
            }
LABEL_64:
            v37 = -1073741757;
            goto LABEL_90;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_90;
        v22 = *(_DWORD **)(v15 + 24);
        if ( (v22[4] & 0x80000) != 0 )
        {
          if ( v22[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v22,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              38);
          v28 = (unsigned int)v22[108];
          if ( NtfsStatusDebugFlags && (_DWORD)v28 )
            NtfsStatusTraceAndDebugInternal(v9, v28, 2623789LL);
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v15 + 24) + 432LL), 0, 0, 2623789LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v27 = 2623793LL;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v16 = 0;
      v17 = *(_QWORD *)(v15 + 32);
      for ( i = *(_QWORD *)(v39 + 32); i; i = *(_QWORD *)(i + 72) )
        v16 += *(_DWORD *)(i + 32);
      if ( v8 || !v11 || a6 )
      {
        if ( v16 )
          goto LABEL_90;
        goto LABEL_19;
      }
      v37 = 0;
      if ( !v16 )
      {
LABEL_74:
        for ( j = *(_QWORD *)(v39 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v30 = *(_QWORD *)(j + 56);
          if ( v30 )
          {
            _InterlockedOr((volatile signed __int32 *)(v30 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v39 + 4) &= ~8u;
LABEL_19:
        v13 = v38;
        break;
      }
      while ( v17 )
      {
        v23 = *(_QWORD *)(v17 + 56);
        while ( v23 && !v37 )
        {
          v24 = (void *)v23;
          v25 = (volatile signed __int32 *)(v23 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 4));
          v26 = *(_QWORD *)(v23 + 24);
          if ( v26 && (*(_DWORD *)(v23 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v26 + 16), 0LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623885LL);
            v37 = -1073741757;
          }
          v23 = *(_QWORD *)(v23 + 32);
          if ( *v25 <= 1u )
          {
            TxfDereferenceTxfVscb(v24);
            v34 = 1;
            v35 = 0;
            break;
          }
          _InterlockedDecrement(v25);
        }
        if ( v34 )
          goto LABEL_79;
        if ( v37 )
          break;
        v17 = *(_QWORD *)(v17 + 72);
      }
      if ( !v37 )
      {
        v8 = v41;
        v9 = a1;
        goto LABEL_74;
      }
LABEL_79:
      v8 = v41;
      v13 = v38;
      v9 = a1;
    }
    if ( v8 && (!a6 || v11 && !a7) )
      break;
LABEL_12:
    v13 = v38;
  }
  if ( v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624027LL);
    goto LABEL_83;
  }
  if ( *(_WORD *)(a3 + 172) != *(_WORD *)(a3 + 174) && v11 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624057LL);
      v37 = -1072103423;
      goto LABEL_90;
    }
LABEL_83:
    v37 = -1072103423;
    goto LABEL_90;
  }
  v19 = 0LL;
  while ( 1 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v19, 0);
    v19 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
      v8 = v41;
      v9 = a1;
      goto LABEL_12;
    }
    if ( (NextChildScb[1] & 0x20) != 0 )
    {
      _InterlockedIncrement(NextChildScb + 49);
      HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 34)
                                                                                                 + 16LL));
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 196));
      if ( HaveUserWritableReferences )
        break;
    }
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_83;
  NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624090LL);
  v37 = -1072103423;
LABEL_90:
  if ( v12 )
    v32 = (volatile signed __int32 *)(v12 + 196);
  else
    v32 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedDecrement(v32);
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 24LL) + 80LL));
  if ( v35 )
    ExReleaseResourceLite(*(PERESOURCE *)(v39 + 128));
  return v37;
}
