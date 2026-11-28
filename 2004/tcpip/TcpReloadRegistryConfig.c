/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00F9850
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckRegKeyForBooleanKnob @ 0x1C009DF00 (TcpCheckRegKeyForBooleanKnob.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C0101F08 (TcpCheckFastopenKeyOverride.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010F018 (TcpUpdateMaxPartitionCount.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C01161CC (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C0116834 (TcpConfigureCubicFromReg.c)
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
