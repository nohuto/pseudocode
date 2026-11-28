/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C021476C
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0214780 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(const struct _TlgProvider_t *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
