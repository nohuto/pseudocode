/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1C01AAED0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100D98 (McTemplateK0p_EtwWriteTransfer.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a2 + 8);
  if ( dword_1C0200D24 == 1 && byte_1C0208D86 < 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_ENTER,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisCloseNDKAdapter(*(_QWORD *)(v3 + 1024), a2);
  if ( dword_1C0200D24 == 1 && byte_1C0208D86 < 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_EXIT,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u);
}
