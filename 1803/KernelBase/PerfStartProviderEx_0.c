/*
 * XREFs of PerfStartProviderEx_0 @ 0x1800EE390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall PerfStartProviderEx_0(LPGUID ProviderGuid, PPERF_PROVIDER_CONTEXT ProviderContext, PHANDLE Provider)
{
  *Provider = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
