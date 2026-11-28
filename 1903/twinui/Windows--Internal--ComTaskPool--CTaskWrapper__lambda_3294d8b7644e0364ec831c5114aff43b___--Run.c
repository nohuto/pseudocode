/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x1801B1DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run(
        __int64 a1)
{
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(CUploadQueueManager **)(*(_QWORD *)(a1 + 16) + 496LL),
           *(const wchar_t **)(a1 + 24),
           L"Charm.Local,102.2",
           UI_LAYOUT_REMOVE_REPLACED,
           0);
}
