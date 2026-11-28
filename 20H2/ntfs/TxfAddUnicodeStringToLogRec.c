/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C017C220
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C0150834 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C0179B00 (TxfAddStreamIdentityToLogRec.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C017ACDC (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C017BB60 (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C017C040 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C017C0E8 (TxfAddFileIdentityToLogRec.c)
 *     TxfLogRedoZeroData @ 0x1C025AF64 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C025D00C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025D690 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025EBA8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025EF14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C02650CC (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C017C2DC (TxfAddLogRecAlignment.c)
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3222635LL);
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
