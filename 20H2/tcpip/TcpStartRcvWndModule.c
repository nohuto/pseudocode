/*
 * XREFs of TcpStartRcvWndModule @ 0x1C0119CB0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F18D0 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 v0; // r8

  TcpRcvWndGlobals = 1;
  qword_1C0209048 = 2 * ReassemblyLimit;
  qword_1C0209050 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  qword_1C0209058 = InetAcquireFsbPool(28LL, 0x57526354u);
  if ( qword_1C0209058 )
  {
    TcpStartedModules |= 0x800000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"FSB pool for receive window tuning blocks (TCP)");
    return 3221225495LL;
  }
}
