/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C01152AC
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

NTSTATUS __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // rdi
  NTSTATUS result; // eax
  char ProcessId; // al
  unsigned __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 136);
  result = NetioNcmTlObjectRequest(a1 + 136, 3LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    v7 = (unsigned __int64)a1;
    return McTemplateK0ppqqq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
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
