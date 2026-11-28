/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C0124BE0
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01225BC (TxfAddStreamIdentityToLogRec.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0123774 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C0124584 (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0124A0C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0124AB0 (TxfAddFileIdentityToLogRec.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfLogRedoZeroData @ 0x1C01FC72C (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01FEB10 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FFBD8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0205AAC (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C0124C9C (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(__int64 a1, _WORD *a2, _WORD *a3, _WORD *a4, unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]

  v5 = (unsigned __int16 *)&v14;
  v14 = 0;
  v15 = 0LL;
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
