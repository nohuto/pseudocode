/*
 * XREFs of PerfStopProvider @ 0x180076960
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x180076988 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x18007710C (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj @ 0x1800DBB64 (McTemplateU0qj.c)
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
