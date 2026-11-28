/*
 * XREFs of TcpStartTimeWaitTcbModule @ 0x1C00A4E20
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00A54D8 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 TcpStartTimeWaitTcbModule()
{
  TimeWaitTcbPool = InetAcquireFsbPool(152LL, 1465148244LL);
  if ( TimeWaitTcbPool )
  {
    TcpStartedModules |= 0x20uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
