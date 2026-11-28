/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180335FC4
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180319BC0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c203f0dc0a8a39ab97458bef8373e8c___ @ 0x180315238 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c203f0dc0a8a39ab97458bef8373e8c___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180332298 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND hwnd, unsigned int viewId, bool a4)
{
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT ProcessIdFromWindow; // ebx
  unsigned int v9; // edx
  unsigned int m_callbackCallingContext; // r8d
  NotesManager::_SendVisibilityChanged::__l2::<lambda_9c203f0dc0a8a39ab97458bef8373e8c> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int processId; // [rsp+58h] [rbp+20h] BYREF

  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4299;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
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
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_9c203f0dc0a8a39ab97458bef8373e8c___(
                          v7,
                          v6,
                          m_callbackCallingContext,
                          &options);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4315;
    goto LABEL_3;
  }
  return 0LL;
}
