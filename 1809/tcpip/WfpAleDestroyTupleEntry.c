/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C0168AF4
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00E4100 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0153C48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0153DE4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0168DD8 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0197E80 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 128));
    return WfpPoolFree(&v2);
  }
  return result;
}
