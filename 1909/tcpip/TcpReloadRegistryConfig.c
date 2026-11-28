/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C01351F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C009F574 (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C009F6C4 (TcpConfigureCubicFromReg.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00A29CC (TcpCheckFastopenKeyOverride.c)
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
