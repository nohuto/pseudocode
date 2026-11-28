/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     UdpSetSockOptEndpoint @ 0x1C004D6CC (UdpSetSockOptEndpoint.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0089450 (UdpSendMessagesDatagramsComplete.c)
 *     UdpTlProviderMessage @ 0x1C009D210 (UdpTlProviderMessage.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00A9010 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00B2070 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 *     UdpSetDestinationEndpoint @ 0x1C00CCF68 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C00CE864 (UdpConnectRedirect.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0130990 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C014D7C0 (UDPConnectRedirectCallback.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014D9B0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C014DFE0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014E060 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C014E340 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C014E460 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C014E8A0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C014EA90 (UdpUnlinkNcmContext.c)
 *     UdpEnumerateEndpoints @ 0x1C014ECA8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C00A9CC0 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C00A9CFC (InetDereferenceClient.c)
 *     InetInspectCleanupEndpoint @ 0x1C00A9D30 (InetInspectCleanupEndpoint.c)
 *     InetCleanupSs @ 0x1C00AA680 (InetCleanupSs.c)
 *     UdpUninitTimestampQueue @ 0x1C00DF1FC (UdpUninitTimestampQueue.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  _QWORD v11[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v12[8]; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 23;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[24];
    if ( v3 )
      v3(v2[25], 0LL);
    v4 = v2[8];
    if ( v4 )
      InetInspectCleanupEndpoint(v4);
    InetCleanupSs(v2 + 26, v2[4]);
    v6 = v2[7];
    if ( v6 )
      ObDereferenceSecurityDescriptor(v6, 1LL, v5);
    v7 = (void *)v2[6];
    if ( v7 )
      ObfDereferenceObject(v7);
    ObfDereferenceObject((PVOID)v2[5]);
    v8 = v2[9];
    if ( v8 )
    {
      v9 = v2[4];
      v11[2] = 0LL;
      v11[1] = v8;
      v11[0] = *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v11);
    }
    InetDereferenceAf(v2[4]);
    InetDereferenceClient(v2[3]);
    v10 = v2[20];
    if ( v10 )
    {
      memset(v12, 0, sizeof(v12));
      v12[0] = v10;
      NetioNcmTlObjectRequest(v12, 2LL);
      if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1024087352_63511633_FeatureDescriptorDetails) && v12[6] )
        FsbFree(v12[6]);
      NetioNcmTlObjectRequest(v12, 4LL);
    }
    if ( v2[42] )
      UdpUninitTimestampQueue(v2 + 42);
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
