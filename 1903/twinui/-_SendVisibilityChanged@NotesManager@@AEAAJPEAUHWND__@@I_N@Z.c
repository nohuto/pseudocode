/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1803007B0
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802E17B0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d575535b428f97de9209b633606e4385___ @ 0x1802DC5E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_d575535b428f97de9209b633606e4385___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FC90C (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND hwnd, unsigned int viewId, bool a4)
{
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT ProcessIdFromWindow; // ebx
  unsigned int v9; // edx
  unsigned int m_callbackCallingContext; // r8d
  NotesManager::_SendVisibilityChanged::__l2::<lambda_d575535b428f97de9209b633606e4385> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int processId; // [rsp+58h] [rbp+20h] BYREF

  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4698;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  m_callbackCallingContext = this->m_callbackCallingContext;
  options.processId = processId;
  options.viewId = viewId;
  options.showing = 0;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_d575535b428f97de9209b633606e4385___(
                          v7,
                          v6,
                          m_callbackCallingContext,
                          &options);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4714;
    goto LABEL_3;
  }
  return 0LL;
}
