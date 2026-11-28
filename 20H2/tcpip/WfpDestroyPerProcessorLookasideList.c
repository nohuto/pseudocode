/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C0125304
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C013D948 (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpDestroyPerProcessorLookasideList(void *a1, ULONG a2)
{
  return PplDestroyLookasideList(a1, a2);
}
