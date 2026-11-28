/*
 * XREFs of UdpStartQoSClientModule @ 0x1C00D3850
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00D3884 (InetStartQoS.c)
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBA & 2) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return v1;
}
