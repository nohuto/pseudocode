/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C00024A0 (TcpUpdateBacklogTcbSend.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F1F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 *     LruCleanupDpcRoutine @ 0x1C0047000 (LruCleanupDpcRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0055A74 (WfpLruCleanupDpc.c)
 *     IppNotifyInterfaceChange @ 0x1C0085A90 (IppNotifyInterfaceChange.c)
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C01683F0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppFindOrCreateCompartmentById @ 0x1C01688B4 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C0168E3C (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C016C710 (IppActiveReferenceWorker.c)
 *     IppReassembleEcnField @ 0x1C0177F7C (IppReassembleEcnField.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0193D20 (Ipv6pNotifyRouterInformationChange.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01A0110 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A18C0 (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A1EFC (FlpSetLocalPortWakePattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A5EA0 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSetIpAddress @ 0x1C01A6E18 (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01A9BE8 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0234E00 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0235438 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C0257E18 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0258A20 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqq_EtwWriteTransfer(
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
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
