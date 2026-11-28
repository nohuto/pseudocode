/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0118E94
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0074AC0 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0119074 (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C011C660 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C01204A0 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C0128F1C (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C0128FE0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0128FFC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C012A240 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C0128F1C (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 344), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
