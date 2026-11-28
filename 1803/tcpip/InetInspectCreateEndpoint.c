/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C0086970
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0086890 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x1C010F084 (TcpInspectListenerReceive.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0114ED0 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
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
  __int64 v15; // [rsp+38h] [rbp-60h]
  _QWORD v16[2]; // [rsp+50h] [rbp-48h] BYREF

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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    LODWORD(v15) = Endpoint;
    v16[1] = 0LL;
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
