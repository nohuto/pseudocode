/*
 * XREFs of UdpStartSendModule @ 0x1C00E2010
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 UdpStartSendModule()
{
  UdpNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(40LL, 81LL, 1818381909LL);
  if ( UdpNetBufferListPool )
  {
    UdpNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(81LL, 1649296469LL);
    if ( UdpNetBufferPool )
    {
      UdpStartedModules |= 2uLL;
      return 0LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 3221225495LL;
}
