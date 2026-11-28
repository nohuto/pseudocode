/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C0123078
 * Callers:
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0122F84 (TxfAddTxfFileIdInternal.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02022D8 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0203D00 (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 *a7)
{
  __int64 v11; // rax
  int v13; // eax
  _QWORD v14[7]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  if ( a6 )
  {
    LODWORD(v14[1]) = 1;
  }
  else
  {
    v13 = v14[1];
    if ( a5 )
      v13 = 1;
    LODWORD(v14[1]) = v13;
  }
  v14[0] = *(_QWORD *)(a2 + 88);
  v14[2] = *(_QWORD *)(a3 + 296);
  v11 = CLFS_LSN_NULL_EXT;
  v14[4] = CLFS_LSN_NULL_EXT;
  v14[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v14[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 224) = *a7;
    v11 = *a7;
  }
  v14[3] = v11;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, (__int64)v14);
}
