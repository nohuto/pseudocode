/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C008D4D0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0083A70 (UdpCreateEndpointWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008D3F0 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    v16[1] = 0LL;
    LODWORD(v15) = Endpoint;
    v16[0] = a1;
    McTemplateK0ppqqq(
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
