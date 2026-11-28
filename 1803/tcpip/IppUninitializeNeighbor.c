/*
 * XREFs of IppUninitializeNeighbor @ 0x1C007FB38
 * Callers:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C007FAC0 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0157C08 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C007FCE0 (IppRemoveNeighborFromNSQueue.c)
 *     IppDropWaitQueue @ 0x1C0092180 (IppDropWaitQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 */

char __fastcall IppUninitializeNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rdx
  __int64 v4; // r9
  char v5; // al
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (__int64 *)(a1 + 72);
  if ( (__int64 *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 328), v2);
    *(_BYTE *)(a1 + 71) = 0;
    IppRemoveNeighborFromNSQueue(a1);
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v1, v4, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v5 = *(_BYTE *)(a1 + 69);
  if ( (v5 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
    v5 = *(_BYTE *)(a1 + 69);
  }
  result = v5 & 0xBF;
  *(_BYTE *)(a1 + 69) = result;
  return result;
}
