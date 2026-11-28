/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C014E678
 * Callers:
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C014E5C0 (TxfAddTxfFileId.c)
 *     TxfRedoAddTxfFileId @ 0x1C022C3B4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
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

  v8 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 304) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 312), a2, a7, 0, 1, a6);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v11, v12);
  while ( *(_WORD *)(a2 + 32) > v8 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
