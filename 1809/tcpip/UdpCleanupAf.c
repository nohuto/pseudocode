/*
 * XREFs of UdpCleanupAf @ 0x1C014EF30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq @ 0x1C01372E4 (McTemplateK0qq.c)
 */

void __fastcall UdpCleanupAf(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_AF,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(unsigned __int16 *)(a1 + 24));
}
