/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C000CE80 (UdpBindEndpointInspectComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0036960 (UdpSendMessagesDatagramsComplete.c)
 *     UdpTlProviderMessage @ 0x1C00432F0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0089270 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00925F0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     UdpConnectRedirect @ 0x1C00C1F18 (UdpConnectRedirect.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01332C0 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C014EEF0 (UDPConnectRedirectCallback.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C014F6F0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F770 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C014FA50 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C014FB70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C014FFA0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0150190 (UdpUnlinkNcmContext.c)
 *     UdpEnumerateEndpoints @ 0x1C01503A8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C0080690 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C00806CC (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C0080760 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C008A160 (InetInspectCleanupEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1C00D0A54 (UdpUninitTimestampQueue.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD v10[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = (__int64)(a1 - 21);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 20) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 176);
    if ( v3 )
      v3(*(_QWORD *)(v2 + 184), 0LL);
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
      InetInspectCleanupEndpoint(v4);
    InetCleanupSs((_QWORD *)(v2 + 192), *(_QWORD *)(v2 + 32));
    v5 = *(_QWORD *)(v2 + 56);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    v6 = *(void **)(v2 + 48);
    if ( v6 )
      ObfDereferenceObject(v6);
    ObfDereferenceObject(*(PVOID *)(v2 + 40));
    v7 = *(_QWORD *)(v2 + 72);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v2 + 32);
      v10[2] = 0LL;
      v10[1] = v7;
      v10[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 232LL))(v10);
    }
    InetDereferenceAf(*(_QWORD *)(v2 + 32));
    InetDereferenceClient(*(_QWORD *)(v2 + 24));
    v9 = *(_QWORD *)(v2 + 144);
    if ( v9 )
    {
      memset(v11, 0, sizeof(v11));
      v11[0] = v9;
      NetioNcmTlObjectRequest(v11, 2LL);
      if ( v11[6] )
        FsbFree(v11[6]);
      NetioNcmTlObjectRequest(v11, 4LL);
    }
    if ( *(_QWORD *)(v2 + 320) )
      UdpUninitTimestampQueue(v2 + 320);
    TcpipTraceActivityIDStop(v2);
    ExFreePoolWithTag((PVOID)v2, 0);
  }
  while ( a1 );
}
