/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C010EDC8
 * Callers:
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C010D864 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C010E70C (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C010EBE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01108C8 (TxfAddStreamIdentityToLogRec.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     TxfLogRedoZeroData @ 0x1C022F470 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0231CE0 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233458 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C023974C (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C010EE84 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(__int64 a1, _WORD *a2, _WORD *a3, _WORD *a4, unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16 *)v14;
  v14[0] = 0LL;
  v14[1] = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2LL);
    *a4 = *v5 >> 1;
    a4[1] = *a3;
    v11 = -1;
    v12 = *(_DWORD *)a3;
    v13 = *(_DWORD *)a3 + *v5;
    if ( v13 >= *(_DWORD *)a3 )
      v11 = *(_DWORD *)a3 + *v5;
    *(_DWORD *)a3 = v11;
    if ( v13 < v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3222615LL);
      ExRaiseStatus(-1073741437);
    }
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
    result = 2LL * (unsigned __int16)*a2;
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}
