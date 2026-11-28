/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C013524C
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C011DDB8 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C011DF44 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01355A0 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C01357C0 (WfpAleDeleteTupleStateLru.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0170CB8 (IPsecDestroyAleDiscardState.c)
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
