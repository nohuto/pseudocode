/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C0094BF4
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C00948C0 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C0094AE4 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B84E4 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0094C4C (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0094C70 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C0095328 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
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
