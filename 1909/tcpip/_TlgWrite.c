/*
 * XREFs of _TlgWrite @ 0x1C00AEDCC
 * Callers:
 *     OlmIncrementRscConnectionCount @ 0x1C0001B80 (OlmIncrementRscConnectionCount.c)
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00505D0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C005F014 (IppLogRouteDgdStateChange.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC558 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackLoad @ 0x1C00CFCF4 (FallbackLoad.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147780 (OlmNotifyRscIncompatibleCallout.c)
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 *     FallbackCheck @ 0x1C0197838 (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C01979B0 (FallbackUpdate.c)
 *     FlpTraceWakeStatistics @ 0x1C01B17E0 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B488C (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE050 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C022C9EC (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C022D5B0 (LookUpTableFlushComplete.c)
 *     RssControlSetGlobalConfig @ 0x1C02374F0 (RssControlSetGlobalConfig.c)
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
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *(unsigned __int8 *)pEventMetadata << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  *((_DWORD *)pData + 2) = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
