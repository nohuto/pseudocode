/*
 * XREFs of NtfsAcquireScbPagingResourceExclusive @ 0x1C002EAB0
 * Callers:
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfAllocateTopsRange @ 0x1C0265490 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x1C0266484 (TxfFreeTopsRange.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0266790 (TxfFreeVersionInTopsStream.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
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
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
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
