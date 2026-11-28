/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C0198F08
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C01548AC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C016A170 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C019A580 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1C0083EB8 (WfpAleFreePeerTargetName.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019DCB4 (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  void **v5; // rax
  _QWORD *v6; // rcx

  v3 = a1 + 1;
  v5 = (void **)a1[1];
  if ( v5 )
  {
    if ( v5[1] )
      WfpPoolFree(v5 + 1);
    WfpPoolFree(v3);
    *v3 = 0LL;
  }
  v6 = a1[17];
  if ( v6 )
    WfpAleFreePeerTargetName(v6);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2, a2, a3);
  return memset(a1, 0, 0x98uLL);
}
