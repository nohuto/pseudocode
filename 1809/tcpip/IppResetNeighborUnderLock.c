/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C00A3078
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C00A2F88 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B2C98 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C00A30D0 (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00A30F0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppMapNeighbor @ 0x1C00A3714 (IppMapNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor();
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
