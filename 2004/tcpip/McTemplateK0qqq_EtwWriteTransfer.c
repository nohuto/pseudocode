/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1C00329EC (IppProcessAncillaryData.c)
 *     FlStatus @ 0x1C0088450 (FlStatus.c)
 *     IppUpdateFlAddressList @ 0x1C00895E0 (IppUpdateFlAddressList.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C01454DC (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C0178860 (IppTraceReassemblyDrop.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0190D18 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0199E98 (Ipv6pReceiveFragment.c)
 *     RssControlAddInterface @ 0x1C0233270 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233CB0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0234998 (RssQueryInterfacePortInformation.c)
 *     RssQueryPortRssInfo @ 0x1C0234E00 (RssQueryPortRssInfo.c)
 *     RssRefreshPortPresence @ 0x1C023507C (RssRefreshPortPresence.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023566C (RssUpdateAdapterProcessorInfo.c)
 *     RssUpdateAdapter @ 0x1C0256A1C (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C0258F1C (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v10 = &a5;
  v12 = &a6;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
