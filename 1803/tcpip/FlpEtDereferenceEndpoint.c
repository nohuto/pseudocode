/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C0198BB4
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C0082134 (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C0198B24 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C0198C30 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C0198B54 (FlpEtDeleteEndpoint.c)
 *     McTemplateK0xqbqqqp @ 0x1C0198D88 (McTemplateK0xqbqqqp.c)
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  int v2; // r8d

  v1 = (char)a1;
  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x200) != 0 )
      McTemplateK0xqbqqqp(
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
