/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C016A170
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0154F48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C01550E0 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C016A120 (WfpAleDeleteTupleStateLru.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C016A458 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0198F08 (IPsecDestroyAleDiscardState.c)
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
