/*
 * XREFs of PerfStopProvider @ 0x180085B30
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x18007EE20 (PerfpRegisterEventProvider.c)
 *     PerfpCloseProvider @ 0x180085B60 (PerfpCloseProvider.c)
 *     McTemplateU0qj @ 0x1800EDFFC (McTemplateU0qj.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qj(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
