/*
 * XREFs of TcpStartRcvWndModule @ 0x1C00B7B20
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 TcpStartRcvWndModule()
{
  TcpRcvWndGlobals = 1;
  qword_1C0207108 = 2 * ReassemblyLimit;
  qword_1C0207110 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  qword_1C0207118 = InetAcquireFsbPool(28LL, 1465017172LL);
  if ( qword_1C0207118 )
  {
    TcpStartedModules |= 0x800000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225495LL;
  }
}
