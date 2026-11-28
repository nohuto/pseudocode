/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C017F07C
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0125360 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013E3B4 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017FB9C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01809B0 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0003944 (WfpAleFreePeerTargetName.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01840C8 (IpSecAleDestroyExtensibleContext.c)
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
