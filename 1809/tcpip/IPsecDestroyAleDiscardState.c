/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C0197E80
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C01534FC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0168AF4 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0198858 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01994D0 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0041CE4 (WfpAleFreePeerTargetName.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019CB48 (IpSecAleDestroyExtensibleContext.c)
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
