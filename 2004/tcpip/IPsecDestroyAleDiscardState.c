/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C017E23C
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0124850 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013D6E4 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017ED5C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C017FB70 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1C0074564 (WfpAleFreePeerTargetName.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183288 (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  void **v5; // rax
  __int64 v6; // rcx

  v3 = a1 + 1;
  v5 = (void **)a1[1];
  if ( v5 )
  {
    if ( v5[1] )
      WfpPoolFree(v5 + 1);
    WfpPoolFree(v3);
    *v3 = 0LL;
  }
  v6 = (__int64)a1[17];
  if ( v6 )
    WfpAleFreePeerTargetName(v6);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2, a2, a3);
  return memset(a1, 0, 0x98uLL);
}
