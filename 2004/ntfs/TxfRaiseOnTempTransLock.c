/*
 * XREFs of TxfRaiseOnTempTransLock @ 0x1C002A598
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C005CD0C (TxfComputeFileIdentityLength.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0165A58 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0267D48 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfRaiseOnTempTransLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a2 + 320);
  v5 = *(_DWORD *)(result + 4);
  if ( (v5 & 0x400000) != 0 )
  {
    if ( (v5 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4461273LL);
      ExRaiseStatus(-1073741670);
    }
    v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
    *(_DWORD *)(v6 + 16) |= 0x2000u;
    *(_DWORD *)(a1 + 428) |= 0x20000u;
    v7 = *(_QWORD *)(a2 + 312);
    *(_QWORD *)(v6 + 32) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 32) + 48LL));
    ExRaiseStatus(-1073741608);
  }
  return result;
}
