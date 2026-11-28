/*
 * XREFs of McTemplateK0qqq @ 0x1C01713CC
 * Callers:
 *     IppProcessAncillaryData @ 0x1C0064D2C (IppProcessAncillaryData.c)
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 *     FlStatus @ 0x1C0090420 (FlStatus.c)
 *     IppUpdateFlAddressList @ 0x1C00916BC (IppUpdateFlAddressList.c)
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C0170644 (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C0194BB4 (IppTraceReassemblyDrop.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C022C9EC (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C022D108 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C02374F0 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C0237784 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02582D4 (RssRundown.c)
 *     RssUpdateAdapter @ 0x1C02586AC (RssUpdateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __stdcall McTemplateK0qqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  const unsigned int *p_Arg2; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = Arg0;
  v8 = &v14;
  p_Arg1 = &Arg1;
  p_Arg2 = &Arg2;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite(Context, Descriptor, Activity, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
