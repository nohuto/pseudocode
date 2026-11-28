/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C023884C
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0245DC8 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0238864 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
