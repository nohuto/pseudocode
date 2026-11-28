/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x180190010
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A7930 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run(
        __int64 a1)
{
  char v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 496LL),
           *(_QWORD *)(a1 + 24),
           L"Charm.Local,102.2",
           1LL,
           v2);
}
