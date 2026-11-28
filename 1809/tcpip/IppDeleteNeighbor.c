/*
 * XREFs of IppDeleteNeighbor @ 0x1C00A3154
 * Callers:
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C00A3078 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0183208 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C018338C (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01581A4 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v7; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v7 = *(_QWORD *)(v3 + 336);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    while ( *(_DWORD *)(v7 + 8) )
      ;
  }
  v5 = *(_QWORD *)(v3 + 336);
  --*(_DWORD *)(v3 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(a1, 2LL, 0LL, 1LL);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
