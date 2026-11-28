/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run @ 0x180193110
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qzqz @ 0x180195C14 (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A8DF4 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run(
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
