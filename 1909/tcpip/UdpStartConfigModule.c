/*
 * XREFs of UdpStartConfigModule @ 0x1C00D1300
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00D137C (InetStartNsiProvider.c)
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNsiProvider(UdpInetTransport, &UdpNsiInterfaceDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBA & 2) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return v1;
}
