/*
 * XREFs of UdpStartConfigModule @ 0x1C011B940
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00F5198 (InetStartNsiProvider.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011B224 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartConfigModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNsiProvider((__int64)&UdpInetTransport, (__int64)&UdpNsiInterfaceDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D8A & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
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
