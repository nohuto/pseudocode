/*
 * XREFs of _lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator() @ 0x1801EF180
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956f90b7fdfb440c9ea5585b648fdc01___::Run @ 0x1801F6780 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956f90b7fdfb440c9ea5585b648fdc01___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     McTemplateU0qzqq @ 0x1801F8EC0 (McTemplateU0qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x18020B508 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned int result; // eax
  char v4; // cl

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalLayoutEventBGEnter);
  v2 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v2 = 0LL;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
             *(const wchar_t **)(a1 + 8),
             v2,
             *(UI_LAYOUT_ACTION *)(a1 + 52),
             0);
  v4 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqq(
               (_MCGEN_TRACE_CONTEXT *)(unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
               (const _EVENT_DESCRIPTOR *)*(unsigned int *)(a1 + 52),
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
    v4 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v4 & 8) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalLayoutEventBGExit);
  return result;
}
