/*
 * XREFs of McTemplateK0qqqq @ 0x1C0112654
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006A2AC (TcpUpdateBacklogTcbSend.c)
 *     LruCleanupDpcRoutine @ 0x1C0073180 (LruCleanupDpcRoutine.c)
 *     WfpLruCleanupDpc @ 0x1C0077AB8 (WfpLruCleanupDpc.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0160080 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0160498 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C01609B4 (IppRemoveCompartment.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0183FF0 (Ipv6pNotifyRouterInformationChange.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C0199ED0 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0212F08 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0213534 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C0234500 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C02350C4 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qqqq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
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
  return McGenEventWriteKM(a1, a2, a3, 5u, (_EVENT_DATA_DESCRIPTOR *)v8);
}
