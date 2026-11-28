/*
 * XREFs of McTemplateK0qqqq @ 0x1C014E8E4
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0019E50 (WfpAleFastUdpInspection.c)
 *     LruCleanupDpcRoutine @ 0x1C003A3E0 (LruCleanupDpcRoutine.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C003DA30 (TcpUpdateBacklogTcbSend.c)
 *     WfpLruCleanupDpc @ 0x1C0041448 (WfpLruCleanupDpc.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 *     IppReassembleEcnField @ 0x1C00C85FC (IppReassembleEcnField.c)
 *     FlpSetIpAddress @ 0x1C00C8BF8 (FlpSetIpAddress.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0189260 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C01893DC (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C018B8F0 (IppActiveReferenceWorker.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A80BC (Ipv6pNotifyRouterInformationChange.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B0A50 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B18B4 (FlpSetDirectTcpPattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B4DCC (FlpNdisDirectRequestUnderReference.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B76E0 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C022D108 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0237D94 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C025A410 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C025AC9C (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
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
