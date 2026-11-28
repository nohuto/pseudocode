/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C0122F84
 * Callers:
 *     TxfAddTxfFileId @ 0x1C0122ECC (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C0203994 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C02110E8 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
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
  unsigned int v8; // ebp
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-68h]

  v8 = *(unsigned __int16 *)(a2 + 32);
  *(_QWORD *)(a2 + 296) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 288), a2, a7, 0, 1, a6);
  v13 = *(_QWORD *)(a3 + 168);
  if ( !a6 || (v14 = 2, (*(_DWORD *)(v13 + 4) & 0x200000) != 0) )
    v14 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, v13, v11, v12, v15, 0, v14, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(unsigned __int16 *)(a2 + 32) > v8 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 30) )
      NtfsReleaseSharedResources(a1);
  }
}
