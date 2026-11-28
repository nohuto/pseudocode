/*
 * XREFs of IPSecDeRefSa @ 0x1C023F940
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0005EC8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecRecvPacketBatched @ 0x1C0198A50 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01992B0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x1C019A994 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C019C8A4 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C019C990 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x1C019F198 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x1C019F4B0 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019F990 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C019FA80 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019FC40 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01A0604 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C023C084 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C023C640 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023FABC (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023FE7C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023FF20 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C0240E60 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C0240F70 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C0241028 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0244A24 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPlumbHw @ 0x1C024FEF0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0250A88 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0250B2C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C02511F0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0251500 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C025163C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C02516C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C02517E4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253D48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254474 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C01A0850 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
