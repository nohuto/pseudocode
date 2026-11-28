/*
 * XREFs of ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1803006A0
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000B050 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___ @ 0x1802DC4B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FC90C (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendLockStateChanged(NotesManager *this, HWND hwnd)
{
  Windows::Internal::TaskOptions v3; // edx
  Windows::Internal::TaskApartment v4; // ecx
  HRESULT ProcessIdFromWindow; // ebx
  unsigned int v6; // edx
  unsigned int m_callbackCallingContext; // r8d
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int processId; // [rsp+40h] [rbp+18h] BYREF
  NotesManager::_SendLockStateChanged::__l2::<lambda_86e3c7729af53d88b903816bf5b4c9b7> options; // [rsp+48h] [rbp+20h] BYREF

  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v6 = 4722;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  m_callbackCallingContext = this->m_callbackCallingContext;
  options.processId = processId;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___(
                          v4,
                          v3,
                          m_callbackCallingContext,
                          &options);
  if ( ProcessIdFromWindow < 0 )
  {
    v6 = 4738;
    goto LABEL_3;
  }
  return 0LL;
}
