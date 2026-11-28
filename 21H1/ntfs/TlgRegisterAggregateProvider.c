/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01A63D4
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02941B0 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01A63EC (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
