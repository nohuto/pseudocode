/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C0137F38
 * Callers:
 *     TxfSetupTransactionContextForCreate @ 0x1C00DCAB8 (TxfSetupTransactionContextForCreate.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C012ED90 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 *v4; // rsi
  int v5; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx

  v4 = (__int64 *)(a1 + 360);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 360) )
  {
    v7 = *(_QWORD *)(a4 + 168);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, *v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3213247LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, *v4, 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3213262LL);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3213282LL);
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags && v8 )
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213287LL);
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213287LL);
      }
    }
  }
  return v5;
}
