/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7___::Run @ 0x1800F6A30
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180055458 (CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7___::Run(
        __int64 a1)
{
  CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> v1; // xmm0
  BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *v2; // rcx
  CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> *)(a1 + 16);
  v2 = *(BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> **)(a1 + 32);
  v4 = v1;
  return CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___(v2, &v4);
}
