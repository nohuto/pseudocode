/*
 * XREFs of Ipv6pFindPotentialRouterUnderLock @ 0x1C01A7188
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A64E0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A692C (Ipv6pAddPotentialRouter.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Ipv6pFindPotentialRouterUnderLock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx

  v2 = (_QWORD *)(a1 + 464);
  v3 = *(_QWORD **)(a1 + 464);
  if ( v3 == v2 )
    return 0LL;
  while ( *(_QWORD *)((char *)v3 + 38) != a2[1] || *(_QWORD *)((char *)v3 + 30) != *a2 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v2 )
      return 0LL;
  }
  return v3;
}
