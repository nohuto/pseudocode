/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0151F04
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00824D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C00837A0 (WfpAlepEndpointCleanup.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C01520EC (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0152E90 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C01537E0 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C0156470 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C015D8CC (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C015D9A0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015D9C0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C015EDD0 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C015D8CC (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 360), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
