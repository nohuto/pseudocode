/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00FA080
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckRegKeyForBooleanKnob @ 0x1C00A5010 (TcpCheckRegKeyForBooleanKnob.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C0102768 (TcpCheckFastopenKeyOverride.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010F878 (TcpUpdateMaxPartitionCount.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C0116A2C (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C0117094 (TcpConfigureCubicFromReg.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckRegKeyForBooleanKnob();
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  TcpUpdateMaxPartitionCount(0LL);
  return 0LL;
}
