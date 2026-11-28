/*
 * XREFs of TcpStartSendModule @ 0x1C00FF850
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  TcpSendRequestPool = InetAcquireFsbPool(104LL, 0x52536354u);
  if ( !TcpSendRequestPool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"send-request pool (TCP)");
    return 3221225495LL;
  }
  TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
  if ( !TcpSendNetBufferPool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"aggregate-NetBuffer pool (TCP)");
LABEL_10:
    InetReleaseFsbPool(TcpSendRequestPool);
    return 3221225495LL;
  }
  TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(24LL, 260LL, 1818381908LL);
  if ( !TcpSendNetBufferListPool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"aggregate NetBufferList pool (TCP)");
    NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    goto LABEL_10;
  }
  TcpStartedModules |= 0x400uLL;
  return 0LL;
}
