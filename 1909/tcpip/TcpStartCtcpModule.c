/*
 * XREFs of TcpStartCtcpModule @ 0x1C00D5DF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 TcpStartCtcpModule()
{
  CTcpRttTrackingPool = FsbCreatePool(272LL, 0LL, 1953325891LL, 0LL);
  if ( CTcpRttTrackingPool )
  {
    TcpStartedModules |= 0x2000000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
