/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C0165A58
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002A1E0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A3A8 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C01053E4 (NtfsSetBasicInfo.c)
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0162FA8 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0164690 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C0165514 (TxfLogModifySecurityRecord.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfAddHardLink @ 0x1C02567A4 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C0259CE4 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025C410 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025D928 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C025DAF8 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025DC94 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0263E4C (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C002A598 (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002A5D0 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfHardErrorFcn @ 0x1C0055758 (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0165B90 (TxfAddUnicodeStringToLogRec.c)
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // r10d
  _OWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v10 = a6;
  if ( *(_WORD *)a6 != 1794 )
    v10 = (_QWORD *)a6[21];
  v11 = 0LL;
  if ( *(_WORD *)a6 != 1794 )
    v11 = (__int64)a6;
  if ( a1 && v11 && *(_DWORD *)(v11 + 240) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  *(_QWORD *)a5 = v10[38];
  if ( v10[38] )
  {
    v12 = v10[40];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v10[39], (unsigned __int16 *)(v11 + 624), (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D56u);
    }
  }
}
