/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::Run @ 0x180140800
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qzqz @ 0x18014325C (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180155010 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::Run(
        _QWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+20h] [rbp-18h]

  v3 = 1;
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_QWORD *)(a1[2] + 496LL), a1[3], a1[8], 2LL, v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0qzqz(
             a1[8],
             (unsigned int)&ConnectedSearch_LogAppInstallStateProcessingComplete,
             result,
             a1[3],
             2,
             a1[8]);
  return result;
}
