/*
 * XREFs of McTemplateK0qqqq @ 0x1C014B8C8
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C008D860 (LruCleanupDpcRoutine.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0098408 (TcpUpdateBacklogTcbSend.c)
 *     WfpLruCleanupDpc @ 0x1C009AB40 (WfpLruCleanupDpc.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00BE0F4 (IppFindOrCreateCompartmentById.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0187AE0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C0187C5C (IppRemoveCompartment.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8 (Ipv6pNotifyRouterInformationChange.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B4340 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0228DA4 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0233D30 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C02563D8 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0256C30 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqqq(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite(a1, a2, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
