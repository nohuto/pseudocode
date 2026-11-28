/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C014DF0C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 */

ULONG __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // rdi
  ULONG result; // eax
  char ProcessId; // al
  unsigned __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 160);
  result = NetioNcmTlObjectRequest(a1 + 160, 3LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    v7 = (unsigned __int64)a1;
    return McTemplateK0ppqqq(
             (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
             &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
             (const GUID *)&v7,
             a1,
             *v2,
             ProcessId,
             1,
             a2);
  }
  return result;
}
