/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4
 * Callers:
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000BEB0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C005AFD0 (TcpTcbExtractDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C007DF08 (IppLogRouteDgdStateChange.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     FlpNdisRequestUnderReference @ 0x1C0098FEC (FlpNdisRequestUnderReference.c)
 *     NetioHistogramUpload @ 0x1C00A491C (NetioHistogramUpload.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FC0B0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0107FA8 (TcpTraceConnectionSummary.c)
 *     IpFlcAddInterface @ 0x1C014F290 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014FF00 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017D46C (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017D660 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017D838 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C01A12F8 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A3114 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A6C90 (FlpNdisDirectRequestUnderReference.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C01B23A0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B3C70 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C02352A0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0235CE0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0235F90 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023769C (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
