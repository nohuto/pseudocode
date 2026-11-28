/*
 * XREFs of TcpStartTimeWaitTcbModule @ 0x1C01113B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartTimeWaitTcbModule()
{
  __int64 v0; // r8

  TimeWaitTcbPool = InetAcquireFsbPool(152LL, 0x57546354u);
  if ( TimeWaitTcbPool )
  {
    TcpStartedModules |= 0x20uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"TCP TIME-WAIT TCB pool (TCP)");
    return 3221225495LL;
  }
}
