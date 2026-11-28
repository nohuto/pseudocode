/*
 * XREFs of UdpStartConfigModule @ 0x1C0116400
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q @ 0x1C0114224 (McTemplateK0q.c)
 *     InetStartNsiProvider @ 0x1C01A7028 (InetStartNsiProvider.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNsiProvider(UdpInetTransport, &UdpNsiInterfaceDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return v1;
}
