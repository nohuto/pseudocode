/*
 * XREFs of TcpStartSackModule @ 0x1C0110A80
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 TcpStartSackModule()
{
  __int64 v0; // r8

  TcpSackPool = InetAcquireFsbPool(24LL, 0x61536354u);
  if ( TcpSackPool )
  {
    TcpStartedModules |= 0x10000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"SACK-block pool (TCP)");
    return 3221225495LL;
  }
}
