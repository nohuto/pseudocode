/*
 * XREFs of NLShimDereferenceFwLayerCache @ 0x1C0125174
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0126140 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0126640 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall NLShimDereferenceFwLayerCache(void **a1)
{
  void **v1; // rdi
  unsigned __int64 result; // rax

  v1 = (void **)*a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 23, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    KfdReleaseCachedFilters(v1);
    WfpPoolFree(v1 + 2);
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
