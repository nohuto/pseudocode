/*
 * XREFs of _lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator() @ 0x180139C80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eed7faf7d248ffcf31c7f215d6e45025___::Run @ 0x180140890 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eed7faf7d248ffcf31c7f215d6e45025___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzqz @ 0x18014325C (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180155010 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator()(__int64 a1)
{
  __int64 result; // rax
  char v3; // cl
  char v4; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogWebLayoutEventBGEnter);
  v4 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v4);
  v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqz(
               *(_QWORD *)(a1 + 48),
               (unsigned int)&ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
    v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v3 & 8) != 0 )
    return McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogWebLayoutEventBGExit);
  return result;
}
