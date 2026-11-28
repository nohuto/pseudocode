/*
 * XREFs of NlShimForwardFlowEventCallback @ 0x1C0158B30
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 */

char __fastcall NlShimForwardFlowEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = (void *)a3;
  if ( _InterlockedDecrement((volatile signed __int32 *)(a3 + 92)) == 1 )
  {
    KfdReleaseCachedFilters(a3);
    WfpPoolFree((void **)(a3 + 16));
    WfpPoolFree(&v5);
  }
  return 1;
}
