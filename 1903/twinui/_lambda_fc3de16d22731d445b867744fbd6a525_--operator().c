/*
 * XREFs of _lambda_fc3de16d22731d445b867744fbd6a525_::operator() @ 0x1801AAECC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc3de16d22731d445b867744fbd6a525___::Run @ 0x1801B2030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fc3de16d22731d445b867744fbd6a525___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzqz @ 0x1801B4A54 (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_fc3de16d22731d445b867744fbd6a525_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  unsigned int result; // eax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  const _GUID *v6; // r8

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogWebLayoutEventBGEnter, a3);
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
             *(const wchar_t **)(a1 + 8),
             *(const wchar_t **)(a1 + 48),
             *(UI_LAYOUT_ACTION *)(a1 + 80),
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    result = McTemplateU0qzqz(
               v5,
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(const wchar_t **)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogWebLayoutEventBGExit, v6);
  return result;
}
