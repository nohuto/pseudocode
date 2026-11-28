/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C01A2730
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL), (void *)(a1 + 136), 0LL);
}
