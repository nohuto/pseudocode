/*
 * XREFs of TxfCheckForLockConflict @ 0x1C0158320
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C01158BC (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C0156C90 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0056264 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v9; // r13
  int v10; // r8d
  bool v11; // r14
  __int64 v12; // rdi
  int v13; // edx
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rsi
  __int64 i; // rax
  __int64 v19; // rsi
  volatile signed __int32 *NextChildScb; // rax
  __int64 v21; // r13
  void *v22; // rax
  volatile signed __int32 *v23; // r12
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // r8
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 j; // rcx
  __int64 v30; // rax
  ULONG HaveUserWritableReferences; // eax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rax
  char v35; // [rsp+50h] [rbp-68h]
  char v36; // [rsp+51h] [rbp-67h]
  char v37; // [rsp+52h] [rbp-66h]
  unsigned int v38; // [rsp+54h] [rbp-64h]
  int v39; // [rsp+58h] [rbp-60h]
  __int64 v40; // [rsp+60h] [rbp-58h]

  v9 = a1;
  v36 = 0;
  v38 = 0;
  v35 = 1;
  v10 = *(_DWORD *)(a1 + 428);
  v11 = (a4 & 0x10D0116) != 0 || (v10 & 6) != 0;
  v40 = 0LL;
  v12 = 0LL;
  v37 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    a3 = *(_QWORD *)(a3 + 168);
  }
  v13 = *(_DWORD *)(a3 + 276);
  v39 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 312) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
  }
  v14 = (volatile signed __int32 *)(v12 + 196);
  if ( !v12 )
    v14 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v14);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v35 || v38 )
        goto LABEL_97;
      v35 = 0;
      v15 = *(_QWORD *)(a3 + 320);
      v40 = v15;
      if ( !v15 )
        break;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
      v36 = 1;
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 24LL) + 80LL), 1u);
        v37 = 1;
        if ( a2 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(v15 + 24) + 232LL) )
            goto LABEL_97;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) == 0 )
        {
          v25 = *(_DWORD *)(v15 + 4);
          if ( (v25 & 0x4000000) != 0 && (a5 & 2) == 0 || (v25 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v26 = 2623734LL;
LABEL_58:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v26);
            }
LABEL_59:
            v38 = -1073741757;
            goto LABEL_97;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_97;
        v27 = *(_DWORD **)(v15 + 24);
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
          if ( NtfsStatusDebugFlags
            && (_DWORD)v28 != 294
            && (_DWORD)v28
            && (unsigned int)(v28 - 298) > 1
            && (unsigned int)v28 < 0xFFFFFFED
            && (_DWORD)v28 != -1073741608
            && (_DWORD)v28 != -1073741802
            && (unsigned int)(v28 + 2147483643) > 1
            && (_DWORD)v28 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(v9, v28, 2623789LL);
          }
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v15 + 24) + 432LL), 0, 0, 2623789LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v26 = 2623793LL;
          goto LABEL_58;
        }
        goto LABEL_59;
      }
      v16 = 0;
      v17 = *(_QWORD *)(v15 + 32);
      for ( i = *(_QWORD *)(v40 + 32); i; i = *(_QWORD *)(i + 72) )
        v16 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || a6 )
      {
        if ( v16 )
          goto LABEL_97;
        goto LABEL_19;
      }
      v38 = 0;
      if ( !v16 )
      {
LABEL_81:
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
LABEL_19:
        v13 = v39;
        break;
      }
      while ( v17 )
      {
        v21 = *(_QWORD *)(v17 + 56);
        while ( v21 && !v38 )
        {
          v22 = (void *)v21;
          v23 = (volatile signed __int32 *)(v21 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
          v24 = *(_QWORD *)(v21 + 24);
          if ( v24 )
          {
            if ( *(_DWORD *)(v21 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v24 + 16), 0LL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623885LL);
              v38 = -1073741757;
            }
            v22 = (void *)v21;
          }
          v21 = *(_QWORD *)(v21 + 32);
          if ( *v23 <= 1u )
          {
            TxfDereferenceTxfVscb(v22);
            v35 = 1;
            v36 = 0;
            break;
          }
          _InterlockedDecrement(v23);
        }
        if ( v35 )
          goto LABEL_86;
        if ( v38 )
          break;
        v17 = *(_QWORD *)(v17 + 72);
      }
      if ( !v38 )
      {
        v9 = a1;
        goto LABEL_81;
      }
LABEL_86:
      v9 = a1;
      v13 = v39;
    }
    if ( a2 && (!a6 || v11 && !a7) )
      break;
LABEL_12:
    v13 = v39;
  }
  if ( v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624027LL);
    goto LABEL_90;
  }
  if ( *(_WORD *)(a3 + 188) != *(_WORD *)(a3 + 190) && v11 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624057LL);
      v38 = -1072103423;
      goto LABEL_97;
    }
LABEL_90:
    v38 = -1072103423;
    goto LABEL_97;
  }
  v19 = 0LL;
  while ( 1 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v19, 0);
    v19 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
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
    goto LABEL_90;
  NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624090LL);
  v38 = -1072103423;
LABEL_97:
  v32 = (volatile signed __int32 *)(a3 + 24);
  v33 = (volatile signed __int32 *)(v12 + 196);
  if ( !v12 )
    v33 = v32;
  _InterlockedDecrement(v33);
  if ( v37 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v40 + 24) + 24LL) + 80LL));
  if ( v36 )
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  return v38;
}
