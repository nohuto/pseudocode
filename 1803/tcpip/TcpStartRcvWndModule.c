/*
 * XREFs of TcpStartRcvWndModule @ 0x1C0110920
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 v0; // r8

  TcpRcvWndGlobals = 1;
  qword_1C01EA048 = 2 * ReassemblyLimit;
  qword_1C01EA050 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  qword_1C01EA058 = InetAcquireFsbPool(28LL, 0x57526354u);
  if ( qword_1C01EA058 )
  {
    TcpStartedModules |= 0x800000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"FSB pool for receive window tuning blocks (TCP)");
    return 3221225495LL;
  }
}
