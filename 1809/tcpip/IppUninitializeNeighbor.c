/*
 * XREFs of IppUninitializeNeighbor @ 0x1C00A30F0
 * Callers:
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C00A3078 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0183208 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     IppRemoveNeighborFromNSQueue @ 0x1C009F5E8 (IppRemoveNeighborFromNSQueue.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppDropWaitQueue @ 0x1C00CCC70 (IppDropWaitQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01581A4 (IppInspectNeighborDiscoveryComplete.c)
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
