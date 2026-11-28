/*
 * XREFs of _lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator() @ 0x1801EFE58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eed7faf7d248ffcf31c7f215d6e45025___::Run @ 0x1801F6920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eed7faf7d248ffcf31c7f215d6e45025___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     McTemplateU0qzqz @ 0x1801F916C (McTemplateU0qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x18020B508 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator()(__int64 a1)
{
  unsigned int result; // eax
  char v3; // cl

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogWebLayoutEventBGEnter);
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
             *(const wchar_t **)(a1 + 8),
             *(const wchar_t **)(a1 + 48),
             *(UI_LAYOUT_ACTION *)(a1 + 80),
             0);
  v3 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqz(
               *(_MCGEN_TRACE_CONTEXT **)(a1 + 48),
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(const wchar_t **)(a1 + 48));
    v3 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v3 & 8) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogWebLayoutEventBGExit);
  return result;
}
