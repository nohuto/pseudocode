/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C016A780
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0155578 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0155710 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C016A730 (WfpAleDeleteTupleStateLru.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C016AA68 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0199518 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 120));
    return WfpPoolFree(&v2);
  }
  return result;
}
