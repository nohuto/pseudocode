/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0150914
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0042700 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0150AFC (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0151840 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C0152180 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C0155110 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C015C2DC (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C015C3B0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C015D7D0 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C015C2DC (AleRedirectRecordFree.c)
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
