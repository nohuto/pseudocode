/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C0170CB8
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C011D7DC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013524C (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0172520 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1C0079DD0 (WfpAleFreePeerTargetName.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0175B1C (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1)
{
  void **v1; // rdi
  void **v3; // rax
  __int64 v4; // rcx

  v1 = a1 + 1;
  v3 = (void **)a1[1];
  if ( v3 )
  {
    if ( v3[1] )
      WfpPoolFree(v3 + 1);
    WfpPoolFree(v1);
    *v1 = 0LL;
  }
  v4 = (__int64)a1[17];
  if ( v4 )
    WfpAleFreePeerTargetName(v4);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2);
  return memset(a1, 0, 0x98uLL);
}
