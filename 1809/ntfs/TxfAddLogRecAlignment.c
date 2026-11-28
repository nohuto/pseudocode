/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C01504E8
 * Callers:
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfLogModifySecurityRecord @ 0x1C014FD20 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01503C8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, int *a3, unsigned __int16 a4)
{
  int v4; // r10d
  unsigned int v6; // r9d
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // r10d
  __int64 result; // rax
  __int64 v11; // r8

  v4 = a4;
  v6 = *a3;
  v7 = -1;
  v8 = *a3 + v4 - 1;
  if ( v8 < *a3 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 3222530LL;
    goto LABEL_11;
  }
  v9 = v8 & -v4;
  result = v9 - v6;
  if ( v9 == v6 )
    return result;
  if ( v9 >= v6 )
    v7 = v9;
  *a3 = v7;
  if ( v9 < v6 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 3222544LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v11);
LABEL_12:
    ExRaiseStatus(-1073741437);
  }
  *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
  *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = result;
  return result;
}
