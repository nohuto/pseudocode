/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x1C007FEF8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IpFlcUpdateSubInterface @ 0x1C0084A90 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150770 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUpdateInterfaceMtuUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *result; // rax

  v1 = 0;
  for ( result = *(__int64 **)(a1 + 368); result != (__int64 *)(a1 + 368); result = (__int64 *)*result )
  {
    if ( !v1 || *((_DWORD *)result + 5) < v1 )
      v1 = *((_DWORD *)result + 5);
  }
  *(_DWORD *)(a1 + 384) = v1;
  return result;
}
