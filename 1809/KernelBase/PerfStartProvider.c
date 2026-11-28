/*
 * XREFs of PerfStartProvider @ 0x180087AD0
 * Callers:
 *     <none>
 * Callees:
 *     PerfStartProviderEx @ 0x180085960 (PerfStartProviderEx.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

ULONG __stdcall PerfStartProvider(LPGUID ProviderGuid, PERFLIBREQUEST ControlCallback, HANDLE *phProvider)
{
  _PROVIDER_CONTEXT ProviderContext; // [rsp+20h] [rbp-38h] BYREF

  memset_0(&ProviderContext, 0, sizeof(ProviderContext));
  ProviderContext.ContextSize = 40;
  ProviderContext.ControlCallback = ControlCallback;
  return PerfStartProviderEx(ProviderGuid, &ProviderContext, phProvider);
}
