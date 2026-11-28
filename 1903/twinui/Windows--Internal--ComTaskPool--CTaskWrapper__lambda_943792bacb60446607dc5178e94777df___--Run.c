/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run @ 0x1801B1E90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qzqz @ 0x1801B4A54 (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run(
        __int64 a1)
{
  unsigned int result; // eax

  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)(a1 + 16) + 496LL),
             *(const wchar_t **)(a1 + 24),
             *(const wchar_t **)(a1 + 64),
             UI_LAYOUT_INSERT,
             1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    return McTemplateU0qzqz(
             *(_MCGEN_TRACE_CONTEXT **)(a1 + 64),
             &ConnectedSearch_LogAppInstallStateProcessingComplete,
             result,
             *(const wchar_t **)(a1 + 24),
             2u,
             *(const wchar_t **)(a1 + 64));
  return result;
}
