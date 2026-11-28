/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x1C011E42C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0149A50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     WfpDestroyNextHopCtxt @ 0x1C011EF28 (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C011F5A8 (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C011F708 (WfpReinjectTunnelPacketTL.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v6 = a1;
    if ( a2 )
      IppDereferenceInterface(a2);
    if ( a3 == -1073741802 )
    {
      v7 = 0LL;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v7);
      *(_QWORD *)(a1 + 24) = (v7 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v6);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v6);
      IppResolveNeighbor(*(_QWORD *)a1, 0LL, 1, 0);
    }
    else
    {
      if ( !a3 )
      {
        if ( *(_DWORD *)(a1 + 84) )
          v5 = WfpReinjectTunnelPacketTL(a1);
        else
          v5 = WfpReinjectTunnelPacketFL(a1);
        a3 = v5;
      }
      WfpDestroyNextHopCtxt(a3, &v6);
    }
  }
}
