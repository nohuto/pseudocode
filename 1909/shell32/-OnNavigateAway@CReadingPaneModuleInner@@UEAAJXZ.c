/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EDAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x1803ED67C (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  IUnknown **v2; // rcx

  v2 = (IUnknown **)*((_QWORD *)this + 3);
  if ( v2 )
    CReadingPaneModuleHost::NavigateAway(v2);
  *((_QWORD *)this + 5) = 0LL;
  return 0LL;
}
