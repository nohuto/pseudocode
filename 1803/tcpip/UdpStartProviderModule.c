/*
 * XREFs of UdpStartProviderModule @ 0x1C0116340
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q @ 0x1C0114224 (McTemplateK0q.c)
 *     InetStartTlProviderTransport @ 0x1C01A775C (InetStartTlProviderTransport.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // eax
  unsigned int v3; // ebx

  started = InetStartTlProviderTransport(UdpInetTransport, a2, &UdpTlProviderCharacteristics, UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return v3;
}
