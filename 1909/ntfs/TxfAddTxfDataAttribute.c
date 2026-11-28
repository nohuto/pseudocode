/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C010BA88
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C010B474 (TxfAddTxfFileIdInternal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0235CF0 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 *a7)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+64h] [rbp-Ch]

  v10 = 0LL;
  v16 = 0;
  if ( a6 || a5 )
    LODWORD(v10) = 1;
  v9 = *(_QWORD *)(a2 + 88);
  v11 = *(_QWORD *)(a3 + 304);
  v7 = CLFS_LSN_NULL_EXT;
  v13 = CLFS_LSN_NULL_EXT;
  v14 = CLFS_LSN_NULL_EXT;
  v15 = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 232) = *a7;
    v7 = *a7;
  }
  v12 = v7;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, (__int64)&v9);
}
