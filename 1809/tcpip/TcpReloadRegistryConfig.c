/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C0132E60
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckFastopenKeyOverride @ 0x1C00C3B5C (TcpCheckFastopenKeyOverride.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C00C4DAC (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C00C4EC0 (TcpConfigureCubicFromReg.c)
 *     TcpCheckSynDropRateValue @ 0x1C00E30DC (TcpCheckSynDropRateValue.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckSynDropRateValue();
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return 0LL;
}
