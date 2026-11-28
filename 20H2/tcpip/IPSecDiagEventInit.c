/*
 * XREFs of IPSecDiagEventInit @ 0x1C0245DC8
 * Callers:
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     TlgRegisterAggregateProvider @ 0x1C023884C (TlgRegisterAggregateProvider.c)
 */

__int64 IPSecDiagEventInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  v1 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v1 )
    v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpmEventProviderCreate0", v1);
  else
    TlgRegisterAggregateProvider(&unk_1C02037E8);
  if ( v0 )
    WfpReportErrorIPSec(v0, "IPSecDiagEventInit");
  return v0;
}
