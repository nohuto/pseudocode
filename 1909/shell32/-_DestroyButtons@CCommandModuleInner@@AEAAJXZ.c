/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800532B8
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800B9BE8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x180101700 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800F1668 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v1; // rax
  int i; // ebx

  v1 = (int *)*((_QWORD *)this + 30);
  if ( v1 )
  {
    for ( i = *v1; --i >= 0; CCommandModuleInner::_DestroyButton(this, i) )
      ;
  }
  return 0LL;
}
