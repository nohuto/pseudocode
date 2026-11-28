/*
 * XREFs of NtfsAcquireScbPagingResourceExclusive @ 0x1C002C968
 * Callers:
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfAllocateTopsRange @ 0x1C022E368 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x1C022F308 (TxfFreeTopsRange.c)
 *     TxfFreeVersionInTopsStream @ 0x1C022F63C (TxfFreeVersionInTopsStream.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v6; // bl
  __int64 v7; // rdx

  v6 = 0;
  do
  {
    v7 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(v7 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2152LL)) )
    {
      if ( v6 )
        return v6;
      goto LABEL_4;
    }
    if ( v6 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      v6 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 9480LL), Executive, 0, 0, 0LL);
LABEL_4:
    v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 16), a3);
  }
  while ( v6 );
  return v6;
}
