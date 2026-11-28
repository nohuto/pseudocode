/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C014E76C
 * Callers:
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C022AC68 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 *a7)
{
  __int64 v11; // rax
  _QWORD v13[7]; // [rsp+30h] [rbp-68h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( a6 || a5 )
    LODWORD(v13[1]) = 1;
  v13[0] = *(_QWORD *)(a2 + 88);
  v13[2] = *(_QWORD *)(a3 + 304);
  v11 = CLFS_LSN_NULL_EXT;
  v13[4] = CLFS_LSN_NULL_EXT;
  v13[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v13[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 240) = *a7;
    v11 = *a7;
  }
  v13[3] = v11;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, (__int64)v13);
}
