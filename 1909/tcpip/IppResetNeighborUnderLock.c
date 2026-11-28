/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C00962C4
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C00961B4 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C00BA424 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C009631C (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C00969F8 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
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
