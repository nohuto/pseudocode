/*
 * XREFs of IPSecDiagEventInit @ 0x1C02355FC
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     TlgRegisterAggregateProvider @ 0x1C0227E68 (TlgRegisterAggregateProvider.c)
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
    TlgRegisterAggregateProvider((const struct _TlgProvider_t *)&unk_1C0201208);
  if ( v0 )
    WfpReportErrorIPSec(v0, "IPSecDiagEventInit");
  return v0;
}
