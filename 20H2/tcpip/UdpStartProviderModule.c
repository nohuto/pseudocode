/*
 * XREFs of UdpStartProviderModule @ 0x1C011DD20
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00F5564 (InetStartTlProviderTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011B224 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // eax
  unsigned int v3; // ebx

  started = InetStartTlProviderTransport(
              (__int64)&UdpInetTransport,
              a2,
              (__int64)&UdpTlProviderCharacteristics,
              (__int64)UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D8A & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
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
