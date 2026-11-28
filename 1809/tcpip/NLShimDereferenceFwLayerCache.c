/*
 * XREFs of NLShimDereferenceFwLayerCache @ 0x1C01587C4
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01597E0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0159D1C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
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
