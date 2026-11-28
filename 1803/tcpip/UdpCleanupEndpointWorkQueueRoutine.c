/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpSetDestinationEndpoint @ 0x1C006BB18 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C006FB60 (UdpSendMessagesDatagramsComplete.c)
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 *     UdpTlProviderMessage @ 0x1C007A030 (UdpTlProviderMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C007BB34 (UdpEnumerateEndpoints.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C007CB80 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0081BA0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00E9A90 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C01148C0 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0115370 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01153F0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C01156A0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C01157A0 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C0115AC4 (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0115C90 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0116270 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C011693C (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C008D46C (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C008D4A8 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C008D4DC (InetCleanupSs.c)
 *     InetReleasePortReservationsByKey @ 0x1C008D53C (InetReleasePortReservationsByKey.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1C0116218 (UdpUninitTimestampQueue.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  unsigned int *v3; // rax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  _QWORD v13[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 20;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 1) != 0 )
      UdpUnbindEndpoint(v2);
    v3 = (unsigned int *)v2[9];
    if ( v3 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v3);
      InetReleasePortReservationsByKey(*CompartmentContext);
    }
    v5 = (void (__fastcall *)(_QWORD, _QWORD))v2[21];
    if ( v5 )
      v5(v2[22], 0LL);
    v6 = v2[8];
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    InetCleanupSs(v2 + 23, v2[4]);
    v8 = v2[7];
    if ( v8 )
      ObDereferenceSecurityDescriptor(v8, 1LL, v7);
    v9 = (void *)v2[6];
    if ( v9 )
      ObfDereferenceObject(v9);
    ObfDereferenceObject((PVOID)v2[5]);
    v10 = v2[9];
    if ( v10 )
    {
      v11 = v2[4];
      v13[2] = 0LL;
      v13[1] = v10;
      v13[0] = *(_QWORD *)(v11 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 256LL))(v13);
    }
    InetDereferenceAf(v2[4], v10);
    InetDereferenceClient(v2[3]);
    v12 = v2[17];
    if ( v12 )
    {
      memset(v14, 0, sizeof(v14));
      v14[0] = v12;
      NetioNcmTlObjectRequest(v14, 2LL);
      if ( v14[6] )
        FsbFree(v14[6]);
      NetioNcmTlObjectRequest(v14, 4LL);
    }
    if ( v2[41] )
      UdpUninitTimestampQueue(v2 + 41);
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
