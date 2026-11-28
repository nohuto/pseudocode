/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00ED0C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckFastopenKeyOverride @ 0x1C00F2EC0 (TcpCheckFastopenKeyOverride.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C010A36C (TcpCheckLedbatTargetDelay.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
