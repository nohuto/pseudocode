/*
 * XREFs of PerfStopProvider @ 0x180084F10
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x180084F40 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x180085D28 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj @ 0x1800EB90C (McTemplateU0qj.c)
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
