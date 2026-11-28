/*
 * XREFs of IppFindIpsClientInServiceChain @ 0x1C0170D28
 * Callers:
 *     IpIpsProviderQueryNextHopInformation @ 0x1C016FD20 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C01703E0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170F84 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0172EA8 (IppRemoveIpsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
