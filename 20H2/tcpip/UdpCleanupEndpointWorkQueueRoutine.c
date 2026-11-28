/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     UdpSendMessagesOnPath @ 0x1C002DB60 (UdpSendMessagesOnPath.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0063A60 (UdpSendMessagesDatagramsComplete.c)
 *     UdpSetSockOptEndpoint @ 0x1C006C2C4 (UdpSetSockOptEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084930 (UdpBindEndpointInspectComplete.c)
 *     UdpTlProviderMessage @ 0x1C0089BF0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C008A140 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0093A00 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpConnectRedirect @ 0x1C009917C (UdpConnectRedirect.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0C00 (InetInspectDereferenceEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x1C011B3E8 (UdpEnumerateEndpoints.c)
 *     UDPConnectRedirectCallback @ 0x1C011C170 (UDPConnectRedirectCallback.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C370 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C011CD50 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CDD0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C011D0B0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011D1D0 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C011D600 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C011DC50 (UdpUnlinkNcmContext.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C0063E78 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C0063EB4 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0063EE8 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C0064A30 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     UdpUninitTimestampQueue @ 0x1C011DBEC (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3C40 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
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
    v2 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[26];
    if ( v3 )
      v3(v2[27], 0LL);
    v4 = v2[8];
    if ( v4 )
      InetInspectCleanupEndpoint(v4);
    InetCleanupSs(v2 + 28, v2[4]);
    v5 = v2[7];
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    v6 = (void *)v2[6];
    if ( v6 )
      ObfDereferenceObject(v6);
    ObfDereferenceObject((PVOID)v2[5]);
    v7 = v2[9];
    if ( v7 )
    {
      v8 = v2[4];
      v10[2] = 0LL;
      v10[1] = v7;
      v10[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 224LL))(v10);
    }
    InetDereferenceAf(v2[4], v7);
    InetDereferenceClient(v2[3]);
    v9 = v2[22];
    if ( v9 )
    {
      memset(v11, 0, sizeof(v11));
      v11[0] = v9;
      NetioNcmTlObjectRequest(v11, 2LL);
      if ( v11[6] )
        FsbFree(v11[6]);
      NetioNcmTlObjectRequest(v11, 4LL);
    }
    if ( v2[44] )
      UdpUninitTimestampQueue();
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
