/*
 * XREFs of RawStartReceiveModule @ 0x1C011F780
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 RawStartReceiveModule()
{
  __int64 v0; // r8

  RawMessageIndicationPool = InetAcquireFsbPool(144LL, 0x494D6152u);
  if ( RawMessageIndicationPool )
  {
    RawStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication pool (RawIP)");
    return 3221225495LL;
  }
}
