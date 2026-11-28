/*
 * XREFs of IPSecDeRefSa @ 0x1C023B824
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecRecvPacketBatched @ 0x1C0197890 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0198230 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x1C01998C4 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C019B7A8 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C019B890 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x1C019E024 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x1C019E328 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019E800 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C019E8F0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019EAB0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019F478 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0237034 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0238048 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C02385F0 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023B854 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023B9A0 (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023BD54 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023BDF8 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C023CD10 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C023CE10 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C023CEBC (IPSecTimerHandlerDeRefSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0240838 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0247534 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C024C6A8 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C024C74C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C024CDC0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024CE20 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C024D0C0 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C024D1FC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024D280 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C024D3A4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024D428 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C024F910 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0250030 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C019F6A4 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C023BBEC (IPSecDestroySa.c)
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
