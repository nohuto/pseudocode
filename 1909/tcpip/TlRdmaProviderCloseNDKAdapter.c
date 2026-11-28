/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1C01B7530
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p @ 0x1C0138818 (McTemplateK0p.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a2 + 8);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    McTemplateK0p(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_ENTER,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisCloseNDKAdapter(*(_QWORD *)(v3 + 1024), a2);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    McTemplateK0p(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_EXIT,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u);
}
