/*
 * XREFs of NtfsAcquireScbPagingResourceExclusive @ 0x1C002F950
 * Callers:
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0245D68 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfAllocateTopsRange @ 0x1C0264E10 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x1C0265E04 (TxfFreeTopsRange.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0266110 (TxfFreeVersionInTopsStream.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026987C (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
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
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2168LL)) )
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
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 9712LL), Executive, 0, 0, 0LL);
LABEL_4:
    v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 16), a3);
  }
  while ( v6 );
  return v6;
}
