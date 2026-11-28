/*
 * XREFs of NtfsAcquireScbPagingResourceShared @ 0x1C0055340
 * Callers:
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfLogOldStreamData @ 0x1C023ADE4 (TxfLogOldStreamData.c)
 *     TxfReadVersion @ 0x1C023BB74 (TxfReadVersion.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C023C8FC (TxfSatisfyFlushForTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023DE10 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceShared(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // bl
  __int64 v5; // rdx

  v4 = 0;
  do
  {
    v5 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(v5 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 2160LL)) )
    {
      if ( v4 )
        return v4;
    }
    else
    {
      if ( v4 )
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 9488LL), Executive, 0, 0, 0LL);
    }
    v4 = ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 16), 1u);
  }
  while ( v4 );
  return v4;
}
