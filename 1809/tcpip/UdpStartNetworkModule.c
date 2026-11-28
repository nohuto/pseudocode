/*
 * XREFs of UdpStartNetworkModule @ 0x1C00DE070
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00DE1E8 (InetStartNlClientTransport.c)
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
