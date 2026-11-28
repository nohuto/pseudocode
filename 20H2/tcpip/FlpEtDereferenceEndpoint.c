/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C01A92F8
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C008EF5C (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01A9264 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C01A9370 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C01A929C (FlpEtDeleteEndpoint.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x1C01A9528 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  int v2; // r8d

  v1 = (char)a1;
  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( dword_1C0200D24 == 1 && (byte_1C0208D89 & 1) != 0 )
      McTemplateK0xqbr1qqqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_TEREDO_CLOSE,
        v2,
        0,
        0,
        0LL,
        0,
        0,
        0,
        v1);
  }
}
