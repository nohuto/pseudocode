/*
 * XREFs of TcpCleanupAf @ 0x1C0148EB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq @ 0x1C01372E4 (McTemplateK0qq.c)
 *     TcpCleanupIsnGenerator @ 0x1C014189C (TcpCleanupIsnGenerator.c)
 */

void __fastcall TcpCleanupAf(__int64 a1)
{
  _QWORD *v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD **)(a1 + 80);
  if ( v2 )
    TcpCleanupIsnGenerator(v2);
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DETACH_AF,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(unsigned __int16 *)(a1 + 24));
}
