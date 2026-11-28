/*
 * XREFs of McTemplateK0qqqq @ 0x1C014E2B4
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0029910 (WfpAleFastUdpInspection.c)
 *     LruCleanupDpcRoutine @ 0x1C005F0E0 (LruCleanupDpcRoutine.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0062730 (TcpUpdateBacklogTcbSend.c)
 *     WfpLruCleanupDpc @ 0x1C0066558 (WfpLruCleanupDpc.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008D024 (FlpSetLocalPortWakePattern.c)
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AEB78 (IppFindOrCreateCompartmentById.c)
 *     IppReassembleEcnField @ 0x1C00CAF54 (IppReassembleEcnField.c)
 *     FlpSetIpAddress @ 0x1C00CB550 (FlpSetIpAddress.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0188C50 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C0188DCC (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C018B2E0 (IppActiveReferenceWorker.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7ABC (Ipv6pNotifyRouterInformationChange.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B0510 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B1374 (FlpSetDirectTcpPattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B488C (FlpNdisDirectRequestUnderReference.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B71A0 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C022D108 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0237D94 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C025A410 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C025AC9C (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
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
