/*
 * XREFs of _TlgWrite @ 0x1C00FA74C
 * Callers:
 *     TcpTcbExtractDatagram @ 0x1C0020720 (TcpTcbExtractDatagram.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C0067B74 (IppLogRouteDgdStateChange.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C006D164 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     TcpTraceConnectWithListener @ 0x1C00F8E70 (TcpTraceConnectWithListener.c)
 *     TcpTraceConnectionSummary @ 0x1C00F8F1C (TcpTraceConnectionSummary.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C016F1A4 (FallbackCheck.c)
 *     FallbackLoad @ 0x1C016F3A4 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C016F58C (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01965F8 (FlpTraceWakeStatistics.c)
 *     LookUpTableFlushComplete @ 0x1C020811C (LookUpTableFlushComplete.c)
 *     RssControlAddInterface @ 0x1C02113E0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0211DE0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0213748 (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     <none>
 */

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
