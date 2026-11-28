/*
 * XREFs of PerfStartProviderEx @ 0x180085B80
 * Callers:
 *     PerfStartProvider @ 0x1800896E0 (PerfStartProvider.c)
 * Callees:
 *     PerfpCreateProvider @ 0x180085BF8 (PerfpCreateProvider.c)
 *     PerfpRegisterEventProvider @ 0x180086608 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj @ 0x1800EB2AC (McTemplateU0qj.c)
 */

ULONG __stdcall PerfStartProviderEx(LPGUID ProviderGuid, PPERF_PROVIDER_CONTEXT ProviderContext, PHANDLE Provider)
{
  __int64 v6; // rcx
  ULONG v7; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderGuid && Provider && (!ProviderContext || ProviderContext->ContextSize >= 0x28) )
  {
    v7 = PerfpCreateProvider(&v9, ProviderGuid, ProviderContext);
    if ( !v7 )
    {
      *Provider = v9;
      return 0;
    }
  }
  else
  {
    v7 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !ProviderGuid )
      ProviderGuid = (LPGUID)&PerfNullGuid;
    McTemplateU0qj(v6, &ProviderRegisterFail, v7, ProviderGuid);
  }
  return v7;
}
