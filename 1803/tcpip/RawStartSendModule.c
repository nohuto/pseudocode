/*
 * XREFs of RawStartSendModule @ 0x1C01183A0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9
  __int64 v3; // r8

  RawSendMessagesPool = InetAcquireFsbPool(16LL, 0x4D536152u);
  if ( !RawSendMessagesPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v1 = L"send-messages-request pool (RawIP)";
LABEL_5:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
    return 3221225495LL;
  }
  RawSendMessageListPool = InetAcquireFsbPool(48LL, 0x4C536152u);
  if ( !RawSendMessageListPool )
  {
    InetReleaseFsbPool(RawSendMessagesPool);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v1 = L"send-messages-list pool (RawIP)";
    goto LABEL_5;
  }
  RawJoinPathContextPool = InetAcquireFsbPool(80LL, 0x504A6152u);
  if ( !RawJoinPathContextPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"join path context pool (RawIP)");
    InetReleaseFsbPool(RawSendMessageListPool);
    InetReleaseFsbPool(RawSendMessagesPool);
    return 3221225495LL;
  }
  RawStartedModules |= 2uLL;
  return 0LL;
}
