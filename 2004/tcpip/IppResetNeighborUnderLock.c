/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C0086994
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C0086670 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C0086888 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C0161DDC (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C005AB30 (IppMapNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C00869EC (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0086A10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0086A74 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor(v7);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
