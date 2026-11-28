/*
 * XREFs of TxfUndoDeleteFile @ 0x1C02519A8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0242D8C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023D540 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243938 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoDeleteFile(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        HANDLE *a6,
        _QWORD *a7)
{
  bool v7; // cf
  __int64 v11; // r14
  CLFS_LSN *plsn2; // rdx
  int v13; // eax
  NTSTATUS v14; // ebp
  const CLFS_LSN *ullOffset; // rax
  const CLFS_LSN *v16; // rdi
  ULONGLONG v17; // rcx
  const CLFS_LSN **v18; // rdx
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v19) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (__int64)a2, a3, (__int64 *)(a3 + 96), a3 + 80, a3 + 112, 0);
  }
  else
  {
    v11 = (__int64)a5;
    plsn2 = a5;
    if ( !a5 )
      plsn2 = a4;
    v13 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)&v19, a6, a7);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 3239892LL);
      ExRaiseStatus(v14);
    }
    if ( (_BYTE)v19 )
    {
      if ( v11 )
      {
        ullOffset = (const CLFS_LSN *)a2[23].ullOffset;
        v16 = a2 + 22;
        if ( ullOffset != v16 )
        {
          while ( ullOffset[3].ullOffset != *(_QWORD *)(a3 + 8) )
          {
            ullOffset = (const CLFS_LSN *)ullOffset[1].ullOffset;
            if ( ullOffset == v16 )
              return;
          }
          v17 = ullOffset->ullOffset;
          if ( *(const CLFS_LSN **)(ullOffset->ullOffset + 8) != ullOffset
            || (v18 = (const CLFS_LSN **)ullOffset[1].ullOffset, *v18 != ullOffset) )
          {
            __fastfail(3u);
          }
          *v18 = (const CLFS_LSN *)v17;
          *(_QWORD *)(v17 + 8) = v18;
        }
      }
    }
  }
}
