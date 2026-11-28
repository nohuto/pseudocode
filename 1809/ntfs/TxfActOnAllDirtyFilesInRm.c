/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C0232B50 (TxfAsyncCheckpoint.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0028650 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, GUID **a6)
{
  int v8; // r12d
  char v9; // cl
  PERESOURCE *v10; // rsi
  int v11; // r15d
  int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rbx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  BOOLEAN v20; // al
  __int64 v21; // rcx
  GUID *v22; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  char v27; // [rsp+40h] [rbp-A8h]
  int v28; // [rsp+50h] [rbp-98h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-88h] BYREF
  GUID **v30; // [rsp+68h] [rbp-80h]
  GUID *v31; // [rsp+70h] [rbp-78h] BYREF
  PVOID v32; // [rsp+78h] [rbp-70h] BYREF
  CLFS_LSN *plsn2; // [rsp+80h] [rbp-68h]
  __int64 v34; // [rsp+88h] [rbp-60h]
  __int64 v35; // [rsp+90h] [rbp-58h]
  GUID v36; // [rsp+98h] [rbp-50h] BYREF

  plsn2 = a4;
  v35 = a1;
  v34 = a2;
  v30 = a6;
  v8 = 0;
  v9 = 0;
  v27 = 0;
  v10 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v11 = (*(_DWORD *)(a1 + 8) & 1) == 0;
  v12 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10001u;
  v28 = a3 & 2;
  if ( (a3 & 2) == 0 )
    goto LABEL_7;
  if ( a5 )
  {
    plsn1 = *a5;
    goto LABEL_7;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  plsn1 = *(CLFS_LSN *)(a2 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  while ( 1 )
  {
    v9 = v27;
LABEL_7:
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v27 = 1;
    }
    v13 = *(_QWORD *)(a2 + 632);
    if ( v13 == a2 + 632 )
      break;
    v14 = v13 - 104;
    v32 = (PVOID)v14;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v14 + 120)) )
    {
      v15 = (_QWORD *)(v14 + 104);
      v16 = *v15;
      v17 = (_QWORD *)v15[1];
      if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v17 != v15 )
        goto LABEL_36;
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      v15[1] = v15;
      *v15 = v15;
      TxfReleaseTxfFcbCheckDelete(&v32);
    }
    else if ( v28 )
    {
      if ( plsn2 && ClfsLsnGreater((const CLFS_LSN *)(v14 + 120), plsn2) )
      {
LABEL_29:
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        break;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v14 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6152LL));
      v10 = (PERESOURCE *)v14;
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
      v27 = 0;
      while ( 1 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        v18 = TxfActOnFile(a1, (PERESOURCE *)v14, 1, 0, 0, &plsn1, a2);
        v8 = v18;
        if ( !v18 )
          break;
        if ( v18 != -30 )
          goto LABEL_37;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
        v19 = *(_QWORD *)(v14 + 24);
        if ( v19 )
        {
          if ( !v30 )
            goto LABEL_29;
          v20 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 0);
          v21 = *(_QWORD *)(v14 + 24);
          if ( v20 )
          {
            ++*(_DWORD *)(v21 + 4);
            *v30 = *(GUID **)(v14 + 24);
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 80LL));
            goto LABEL_29;
          }
          v31 = 0LL;
          v36 = *(GUID *)(v21 + 256);
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
          v8 = TxfTransMgrSearchAddTrans(a2, &v36, 0LL, 20, 0LL, &v31);
          v22 = v31;
          if ( v31 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v31[1].Data4 + 80LL), 1u);
            ++*(_DWORD *)&v22->Data2;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v22[1].Data4 + 80LL));
            *v30 = v22;
            TxfDereferenceTransaction((__int64 *)&v31, 1);
            v10 = (PERESOURCE *)v14;
            goto LABEL_29;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
          v10 = (PERESOURCE *)v14;
        }
      }
      TxfDereferenceTxfFcb(v10, 0);
      v10 = 0LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v23 = (_QWORD *)(v14 + 104);
        v24 = *(_QWORD *)(v14 + 104);
        v25 = *(_QWORD **)(v14 + 112);
        if ( *(_QWORD *)(v24 + 8) != v14 + 104 || (_QWORD *)*v25 != v23 )
LABEL_36:
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *(_QWORD *)(v14 + 112) = v14 + 104;
        *v23 = v23;
        *(CLFS_LSN *)(v14 + 120) = CLFS_LSN_INVALID_EXT;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
  }
LABEL_37:
  if ( v27 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10, 0);
  *(_DWORD *)(a1 + 8) &= ~v12 & ~v11;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  return (unsigned int)v8;
}
