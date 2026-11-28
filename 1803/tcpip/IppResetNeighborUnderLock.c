/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C007FAC0
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C007F9F0 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C01582B4 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C007FB18 (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C007FB38 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppMapNeighbor @ 0x1C008BC74 (IppMapNeighbor.c)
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
