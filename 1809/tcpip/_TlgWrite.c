/*
 * XREFs of _TlgWrite @ 0x1C00BE320
 * Callers:
 *     TcpTcbExtractDatagram @ 0x1C002BA30 (TcpTcbExtractDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C0060188 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     FallbackLoad @ 0x1C00DB4E8 (FallbackLoad.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0145A60 (OlmNotifyRscIncompatibleCallout.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 *     FallbackCheck @ 0x1C01966A8 (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C0196820 (FallbackUpdate.c)
 *     FlpTraceWakeStatistics @ 0x1C01B00D0 (FlpTraceWakeStatistics.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BA7F8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     LookUpTableFlushComplete @ 0x1C0227460 (LookUpTableFlushComplete.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02286A0 (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233480 (RssControlSetGlobalConfig.c)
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
