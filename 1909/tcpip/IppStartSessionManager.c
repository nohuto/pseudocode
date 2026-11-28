/*
 * XREFs of IppStartSessionManager @ 0x1C00C6820
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00C6930 (IppInitializeSessionState.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 IppStartSessionManager()
{
  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( SessionStatePool )
  {
    MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
    if ( MulticastSessionStatePool )
    {
      IppInitializeSessionState(&IppSendDirectSessionState);
      dword_1C0206F68 = 16711935;
      IppInitializeSessionState(IcmpEchoRequestSessionState);
      byte_1C020668D |= 4u;
      IppInitializeSessionState(&Ipv6pNdSessionState);
      dword_1C0206528 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    FsbDestroyPool(SessionStatePool);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 3221225626LL;
}
