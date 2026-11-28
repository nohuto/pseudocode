/*
 * XREFs of TxfDelayedRmWorkItem @ 0x1C019DE64
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0030230 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfProcessDeferredAbortQueue @ 0x1C019DEF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019EAD0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(volatile signed __int32 *P)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( (P[34] & 0x8004) != 0 )
  {
    _InterlockedAnd(P + 34, 0xFFFFFFFB);
    TxfAsynchronousRmShutdown();
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL), 0) )
  {
    _InterlockedIncrement(P + 16);
    _InterlockedIncrement(P + 14);
    TxfCriticalRmWorkItem((PVOID)P);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  }
  LOBYTE(v2) = 1;
  if ( (unsigned __int8)TxfDeleteLinks(P, 100LL, 0LL, v2) )
    TxfScavengeTxfIds(P);
  LOBYTE(v3) = 1;
  return TxfProcessDeferredAbortQueue(P, v3);
}
