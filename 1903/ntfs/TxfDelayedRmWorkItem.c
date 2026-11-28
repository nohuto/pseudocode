/*
 * XREFs of TxfDelayedRmWorkItem @ 0x1C00DF594
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0008530 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfProcessDeferredAbortQueue @ 0x1C00DF628 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( (*(_DWORD *)(a1 + 136) & 0x8004) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFB);
    TxfAsynchronousRmShutdown();
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL), 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
    TxfCriticalRmWorkItem((PVOID)a1);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL));
  }
  LOBYTE(v2) = 1;
  if ( (unsigned __int8)TxfDeleteLinks(a1, 100LL, 0LL, v2) )
    TxfScavengeTxfIds(a1);
  LOBYTE(v3) = 1;
  return TxfProcessDeferredAbortQueue(a1, v3);
}
