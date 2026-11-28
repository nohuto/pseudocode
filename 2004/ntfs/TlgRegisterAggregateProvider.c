/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01A6384
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02931B0 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01A639C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
