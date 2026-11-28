/*
 * XREFs of NLShimDereferenceFwLayerCache @ 0x1C015A184
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C015B1C8 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B724 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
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
