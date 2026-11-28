/*
 * XREFs of RawStartSendModule @ 0x1C00B7D90
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 RawStartSendModule()
{
  RawSendMessagesPool = InetAcquireFsbPool(16LL, 1297310034LL);
  if ( !RawSendMessagesPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225495LL;
    goto LABEL_9;
  }
  RawSendMessageListPool = InetAcquireFsbPool(48LL, 1280532818LL);
  if ( RawSendMessageListPool )
  {
    RawStartedModules |= 2uLL;
    return 0LL;
  }
  InetReleaseFsbPool(RawSendMessagesPool);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
LABEL_9:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225495LL;
}
