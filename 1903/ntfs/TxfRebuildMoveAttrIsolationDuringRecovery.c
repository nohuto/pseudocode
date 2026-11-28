/*
 * XREFs of TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0243CE0
 * Callers:
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C0050A64 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050FA8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfInsertNewTopsRange @ 0x1C023B438 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildMoveAttrIsolationDuringRecovery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v11; // r15
  __int64 v12; // rdx
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  BOOLEAN j; // dl
  PVOID v17; // rax
  void *v18; // rsi
  void *v19; // rax
  void *v20; // rcx
  __int64 v22; // [rsp+68h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(a2 + 208);
  v22 = 0LL;
  v12 = *(_QWORD *)(a3 + 168);
  if ( *(_QWORD *)(v12 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(0LL, v12, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v14 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v14 || v14 == *(_QWORD *)(a3 + 168) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
        break;
      }
    }
    *a6 = 1;
    v12 = *(_QWORD *)(a3 + 168);
  }
  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
  *a7 = 1;
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v22);
  ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  v22 = 0LL;
  NtfsCreateInternalAttributeStream(a1, a3, 0, 0, a5, 0LL);
  TxfRebuildTxfStructuresForRecovery(a1, a4, a2, &v22);
  v15 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 56LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  v22 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v15 + 256));
  for ( j = 1; ; j = 0 )
  {
    v17 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v15 + 152), j);
    v18 = v17;
    if ( !v17 )
      break;
    TxfInsertNewTopsRange(*(_QWORD *)(v11 + 16), v15, *((_QWORD *)v17 + 1), *((_DWORD *)v17 + 6), 0LL, 0LL);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v15 + 152), v18);
  }
  v19 = *(void **)(v15 + 120);
  v20 = *(void **)(a3 + 264);
  if ( v19 != v20 )
  {
    if ( v19 )
    {
      TxfDetachBackupAttributeFromTxfVscb((_QWORD *)v15);
      v20 = *(void **)(a3 + 264);
    }
    ObfReferenceObject(v20);
    TxfAttachBackupAttributeToTxfVscb(v15, *(_QWORD *)(a3 + 264));
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
  return 0LL;
}
