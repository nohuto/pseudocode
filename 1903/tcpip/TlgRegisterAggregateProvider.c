/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C022C04C
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0239728 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C022C060 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(const struct _TlgProvider_t *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
