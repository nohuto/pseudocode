/*
 * XREFs of TcpStartBandwidthModule @ 0x1C00A3980
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00A3E08 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 TcpStartBandwidthModule()
{
  TcpRcvBwPool = InetAcquireFsbPool(56LL, 1463968596LL);
  if ( !TcpRcvBwPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
    {
LABEL_10:
      if ( TcpBwBucketPool )
        InetReleaseFsbPool(TcpBwBucketPool);
      goto LABEL_12;
    }
LABEL_9:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_10;
  }
  TcpBwBucketPool = InetAcquireFsbPool(64LL, 1463968596LL);
  if ( TcpBwBucketPool )
  {
    TcpStartedModules |= 0x8000000uLL;
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    goto LABEL_9;
LABEL_12:
  if ( TcpRcvBwPool )
    InetReleaseFsbPool(TcpRcvBwPool);
  return 3221225495LL;
}
