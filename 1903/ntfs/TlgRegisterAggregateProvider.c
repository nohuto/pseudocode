/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C0181C58
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C0268078 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0181C6C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(const struct _TlgProvider_t *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
