/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C01636A8
 * Callers:
 *     TxfAddTxfFileId @ 0x1C01635F0 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C017B9DC (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C02634BC (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C0271A58 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C01637A0 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfAddTxfFileIdInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int16 v8; // bp
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-58h]

  v8 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 304) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 312), a2, a7, 0, 1, a6);
  v13 = *(_QWORD *)(a3 + 168);
  if ( a6 && (*(_DWORD *)(v13 + 4) & 0x200000) == 0 )
    v14 = 2;
  else
    v14 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, v13, v11, v12, v15, 0, v14, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(_WORD *)(a2 + 32) > v8 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
