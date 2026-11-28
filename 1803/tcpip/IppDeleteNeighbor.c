/*
 * XREFs of IppDeleteNeighbor @ 0x1C007FB9C
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C007FAC0 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0157C08 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C0157D64 (IppFlushNeighborSet.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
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
  IppNotifyNeighborChange(a1, 2, 0LL, 1u);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
