/*
 * XREFs of ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x18032A670
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800B9BE8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnSelectionChanged(CCommandModuleInner *this)
{
  *((_DWORD *)this + 32) = -1;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
