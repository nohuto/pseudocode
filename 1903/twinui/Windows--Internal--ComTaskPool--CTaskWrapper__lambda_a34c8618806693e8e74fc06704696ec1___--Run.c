/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::Run @ 0x1800A71C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x1800A6B24 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::Run(
        __int64 a1)
{
  HRESULT updated; // eax

  updated = BroadcastDVRComponent::NotifyGameBarToUpdateKGL((BroadcastDVRComponent *)a1);
  GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Done(updated, *(_DWORD *)(a1 + 24));
}
