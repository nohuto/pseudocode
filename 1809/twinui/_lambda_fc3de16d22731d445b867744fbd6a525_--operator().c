/*
 * XREFs of _lambda_fc3de16d22731d445b867744fbd6a525_::operator() @ 0x18018C100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc3de16d22731d445b867744fbd6a525___::Run @ 0x1801932B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fc3de16d22731d445b867744fbd6a525___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     McTemplateU0qzqz @ 0x180195C14 (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A8DF4 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall lambda_fc3de16d22731d445b867744fbd6a525_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // r8
  char v7; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogWebLayoutEventBGEnter, a3);
  v7 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqz(
               v5,
               (unsigned int)&ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McTemplateU0(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_LogWebLayoutEventBGExit,
             v6);
  return result;
}
