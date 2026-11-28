/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C017B310
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL),
           (IN6_ADDR *)(a1 + 208),
           0LL);
}
