/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C01B67E4
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C0099618 (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01B6750 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C01B6860 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C01B6788 (FlpEtDeleteEndpoint.c)
 *     McTemplateK0xqbr1qqqp @ 0x1C01B69D0 (McTemplateK0xqbr1qqqp.c)
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  int v2; // r8d

  v1 = (char)a1;
  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC99 & 1) != 0 )
      McTemplateK0xqbr1qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
