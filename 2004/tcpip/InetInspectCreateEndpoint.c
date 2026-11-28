/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C008DF30
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008DE40 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x1C0114974 (TcpInspectListenerReceive.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C011BB40 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0011500 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C0011980 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00467E8 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        _SLIST_ENTRY *a8,
        _SLIST_ENTRY *a9,
        PSLIST_ENTRY *a10)
{
  int Endpoint; // edi
  __int64 v15; // [rsp+38h] [rbp-50h]
  _QWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a2, (__int64)*a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a10);
      WfpAleEndpointTeardownHandler((__int64)*a10);
      *a10 = 0LL;
    }
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
  {
    v16[1] = 0LL;
    LODWORD(v15) = Endpoint;
    v16[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v16,
      a1,
      (char)a10,
      16,
      Endpoint >= 0,
      v15);
  }
  return (unsigned int)Endpoint;
}
