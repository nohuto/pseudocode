/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C0183108
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C0267078 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C018311C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(const struct _TlgProvider_t *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
