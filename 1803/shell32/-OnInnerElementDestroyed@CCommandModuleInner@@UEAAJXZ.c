/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18006BBC0
 * Callers:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x18006B190 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006C204 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 216));
  return 0LL;
}
