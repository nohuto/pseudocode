/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::Run @ 0x1800F7320
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800552F8 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::Run(
        __int64 a1)
{
  __int64 v1; // rax
  char v2; // al
  CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> *v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 16);
  v5 = v1;
  if ( v1 )
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 188));
  v2 = *(_BYTE *)(a1 + 24);
  v3 = *(CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> **)(a1 + 32);
  v6 = v2;
  return CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___(v3, (__int64)&v5);
}
