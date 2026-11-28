/*
 * XREFs of IppUninitializeNeighbor @ 0x1C0094C70
 * Callers:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C0094BF4 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0184EC8 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     IppDropWaitQueue @ 0x1C00852F8 (IppDropWaitQueue.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0085370 (IppRemoveNeighborFromNSQueue.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0159C34 (IppInspectNeighborDiscoveryComplete.c)
 */

char __fastcall IppUninitializeNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // r9
  char v6; // al
  char result; // al

  v3 = *(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    TtStopTimer(v3[41]);
    *(_BYTE *)(a1 + 71) = 0;
    IppRemoveNeighborFromNSQueue(a1);
  }
  v5 = *(_QWORD **)(a1 + 96);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v3, v5, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v6 = *(_BYTE *)(a1 + 69);
  if ( (v6 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, v5);
    v6 = *(_BYTE *)(a1 + 69) & 0xEF;
  }
  result = v6 & 0xBF;
  *(_BYTE *)(a1 + 69) = result;
  return result;
}
