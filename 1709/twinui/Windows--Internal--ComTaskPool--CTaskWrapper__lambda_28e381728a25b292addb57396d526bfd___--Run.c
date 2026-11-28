/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x1800364C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnApplicationViewChangedTask(
    *(BroadcastDVRComponent **)(a1 + 32),
    *(IApplicationView **)(a1 + 16),
    *(APPLICATION_VIEW_CHANGE *)(a1 + 24));
}
