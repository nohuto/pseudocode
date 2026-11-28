/*
 * XREFs of TxfSearchNoRenameList @ 0x1C0165FA8
 * Callers:
 *     TxfIsFileDeletable @ 0x1C002D918 (TxfIsFileDeletable.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165D30 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C019C7B4 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSearchNoRenameList(__int64 a1, __int64 a2)
{
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v4 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8,
    (unsigned int)&v5,
    (unsigned int)&v6,
    (__int64)&v4,
    (__int64)TxfComparePointersCallback);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return v4;
}
