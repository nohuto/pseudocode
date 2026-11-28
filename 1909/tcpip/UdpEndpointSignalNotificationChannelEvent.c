/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C014EFEC
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

ULONG __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  ULONG result; // eax
  char ProcessId; // al
  __int64 v7; // [rsp+20h] [rbp-48h]
  unsigned __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 144);
  result = NetioNcmTlObjectRequest(a1 + 144, 3LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = 0;
    v8 = 0uLL;
    if ( (byte_1C020ACB6 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
      v7 = *v2;
      v8 = (unsigned __int64)a1;
      return McTemplateK0ppqqq(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               (const GUID *)&v8,
               a1,
               v7,
               ProcessId,
               1,
               a2);
    }
  }
  return result;
}
