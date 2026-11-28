/*
 * XREFs of RawStartSendModule @ 0x1C011F270
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9

  RawSendMessagesPool = InetAcquireFsbPool(16LL, 0x4D536152u);
  if ( !RawSendMessagesPool )
  {
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 3221225495LL;
    v1 = L"send-messages-request pool (RawIP)";
LABEL_9:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
    return 3221225495LL;
  }
  RawSendMessageListPool = InetAcquireFsbPool(48LL, 0x4C536152u);
  if ( !RawSendMessageListPool )
  {
    InetReleaseFsbPool(RawSendMessagesPool);
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 3221225495LL;
    v1 = L"send-messages-list pool (RawIP)";
    goto LABEL_9;
  }
  RawStartedModules |= 2uLL;
  return 0LL;
}
