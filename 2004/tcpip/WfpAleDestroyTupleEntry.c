/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C013D6E4
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0124E40 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0124FD8 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C013D690 (WfpAleDeleteTupleStateLru.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013D988 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017E23C (IPsecDestroyAleDiscardState.c)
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
