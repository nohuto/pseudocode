/*
 * XREFs of ?s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOperation@@@Z @ 0x18019171C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::s_GetImmediateStoryboardIDForAppArrangementAnimation(
        IAppLayoutOperation *pLayoutOp)
{
  unsigned int v2; // ebx

  v2 = 67;
  if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))pLayoutOp->GetOperationActions)(pLayoutOp) & 0x20000) != 0 )
  {
    return 69;
  }
  else if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))pLayoutOp->GetOperationActions)(pLayoutOp) & 0x1000000) != 0 )
  {
    return 34;
  }
  return v2;
}
