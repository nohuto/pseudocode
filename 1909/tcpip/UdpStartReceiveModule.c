/*
 * XREFs of UdpStartReceiveModule @ 0x1C00A4F40
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00A54D8 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 UdpStartReceiveModule()
{
  UdpMessageIndicationPool = InetAcquireFsbPool(184LL, 1229808725LL);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
