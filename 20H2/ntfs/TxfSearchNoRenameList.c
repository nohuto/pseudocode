/*
 * XREFs of TxfSearchNoRenameList @ 0x1C017C638
 * Callers:
 *     TxfIsFileDeletable @ 0x1C002D388 (TxfIsFileDeletable.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178094 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C3C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C019DDB8 (TxfSortedArrayFindInsertIndex.c)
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
