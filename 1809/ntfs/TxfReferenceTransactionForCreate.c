/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C0148104
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0117558 (TxfSetupTransactionContextForCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C02374EC (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v5; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r8

  v4 = (_QWORD *)(a1 + 360);
  LOBYTE(v5) = a3;
  if ( *(_QWORD *)(a1 + 360) )
    return v5;
  v7 = *(_QWORD *)(a4 + 184);
  if ( !v7 )
    return v5;
  v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
  v8 = v5;
  if ( v5 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, *v4, 0, 0);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v9 = 3213248LL;
    goto LABEL_11;
  }
  if ( v5 == 30 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 1024, *v4, 0, 0);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v9 = 3213263LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, v9);
LABEL_12:
    ExRaiseStatus(-1073741608);
  }
  if ( v5 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 && v5 != -1072037844 )
    {
      v8 = -1072103421;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3213283LL);
    }
    *v4 = 0LL;
    if ( NtfsStatusDebugFlags && v8 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 3213288LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213288LL);
  }
  return v5;
}
