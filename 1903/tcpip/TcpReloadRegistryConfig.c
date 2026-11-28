/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C0135880
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C009DEA4 (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C009DFF4 (TcpConfigureCubicFromReg.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00A12FC (TcpCheckFastopenKeyOverride.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return 0LL;
}
