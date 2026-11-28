/*
 * XREFs of UdpStartProviderModule @ 0x1C00D03A0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00D0470 (InetStartTlProviderTransport.c)
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // eax
  unsigned int v3; // ebx

  started = InetStartTlProviderTransport(UdpInetTransport, a2, &UdpTlProviderCharacteristics, &UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 2) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)started);
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return v3;
}
