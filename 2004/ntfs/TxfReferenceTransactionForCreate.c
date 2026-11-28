/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C017A740
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C025CBC0 (TxfSetupTransactionContextForCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01803A0 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C026CDE0 (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v5; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx

  v4 = (_QWORD *)(a1 + 392);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    v7 = *(_QWORD *)(a4 + 184);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, *v4, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, *v4, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3213282LL);
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags
          && v8 != 294
          && v8
          && v8 - 298 > 1
          && v8 < 0xFFFFFFED
          && v8 != -1073741608
          && v8 != -1073741802
          && v8 + 2147483643 > 1
          && v8 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213287LL);
        }
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213287LL);
      }
    }
  }
  return v5;
}
