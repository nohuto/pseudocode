/*
 * XREFs of _lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator() @ 0x180138FA8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956f90b7fdfb440c9ea5585b648fdc01___::Run @ 0x1801406F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956f90b7fdfb440c9ea5585b648fdc01___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzqq @ 0x180142FB0 (McTemplateU0qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180155010 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  __int64 result; // rax
  char v4; // cl
  char v5; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalLayoutEventBGEnter);
  v2 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v2 = 0LL;
  v5 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             v2,
             *(unsigned int *)(a1 + 52),
             v5);
  v4 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqq(
               Microsoft_Windows_Immersive_ShellEnableBits,
               *(_DWORD *)(a1 + 52),
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
    v4 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v4 & 8) != 0 )
    return McTemplateU0(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_LogLocalLayoutEventBGExit);
  return result;
}
