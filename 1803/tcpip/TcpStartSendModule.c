/*
 * XREFs of TcpStartSendModule @ 0x1C00F05F0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpSendRequestPool = InetAcquireFsbPool(104LL, 0x52536354u);
  if ( !TcpSendRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"send-request pool (TCP)");
    return 3221225495LL;
  }
  TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
  if ( !TcpSendNetBufferPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"aggregate-NetBuffer pool (TCP)");
LABEL_10:
    InetReleaseFsbPool(TcpSendRequestPool);
    return 3221225495LL;
  }
  TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(16LL, 260LL, 1818381908LL);
  if ( !TcpSendNetBufferListPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"aggregate NetBufferList pool (TCP)");
    NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    goto LABEL_10;
  }
  TcpStartedModules |= 0x400uLL;
  return 0LL;
}
