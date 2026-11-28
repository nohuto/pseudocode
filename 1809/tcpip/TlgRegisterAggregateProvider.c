/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C0227E68
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C02355FC (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0227E7C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(const struct _TlgProvider_t *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
