/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0
 * Callers:
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C00D7A2C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C00D88D4 (TxfLogModifySecurityRecord.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C00D8FF8 (TxfAddStreamIdentityToLogRec.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C014CEF8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfLogRedoZeroData @ 0x1C022FBE0 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0232450 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C023385C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233BC8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0239EAC (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C00CA86C (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(__int64 a1, _WORD *a2, int *a3, _WORD *a4, unsigned __int16 *a5)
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
    TxfAddLogRecAlignment(a1, a2, a3, 2u);
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = -1;
    v12 = *a3;
    v13 = *a3 + *v5;
    if ( v13 >= *a3 )
      v11 = *a3 + *v5;
    *a3 = v11;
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
