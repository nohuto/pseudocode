/*
 * XREFs of ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802FF700
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000AC80 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___ @ 0x1802DB4C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FB968 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendLockStateChanged(NotesManager *this, HWND a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int ProcessIdFromWindow; // ebx
  __int64 v6; // rdx
  unsigned int v8; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v10);
  if ( ProcessIdFromWindow < 0 )
  {
    v6 = 4722LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  v8 = *((_DWORD *)this + 73);
  v11 = v10;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_86e3c7729af53d88b903816bf5b4c9b7___(
                          v4,
                          v3,
                          v8,
                          &v11);
  if ( ProcessIdFromWindow < 0 )
  {
    v6 = 4738LL;
    goto LABEL_3;
  }
  return 0LL;
}
