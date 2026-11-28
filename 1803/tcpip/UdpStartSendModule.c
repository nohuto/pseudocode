/*
 * XREFs of UdpStartSendModule @ 0x1C0116AD0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 UdpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  UdpNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(40LL, 81LL, 1818381909LL);
  if ( !UdpNetBufferListPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"NetBufferList pool (UDP)");
    return 3221225495LL;
  }
  UdpNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(81LL, 1649296469LL);
  if ( !UdpNetBufferPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"NetBuffer pool (UDP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
    return 3221225495LL;
  }
  UdpJoinPathContextPool = InetAcquireFsbPool(80LL, 0x504A6455u);
  if ( !UdpJoinPathContextPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"join path context pool (UDP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
    NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
    return 3221225495LL;
  }
  UdpStartedModules |= 2uLL;
  return 0LL;
}
