/*
 * XREFs of ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802FE590
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___::_ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___ @ 0x1802DD970 (wil--details--ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___--_ScopeExitFn__lambda_e08c.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E26F0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_HideNotesBackgroundWindow(NotesManager *this)
{
  HWND__ *m_notesBackgroundHwnd; // rdi
  DWORD CurrentThreadId; // ebx
  const char *v3; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_notesBackgroundHwnd = this->m_notesBackgroundHwnd;
  if ( m_notesBackgroundHwnd )
  {
    this->m_notesBackgroundHwnd = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(m_notesBackgroundHwnd, 0LL) == CurrentThreadId )
    {
      if ( !DestroyWindow(m_notesBackgroundHwnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x120Bu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3);
    }
    else
    {
      SendMessageW(m_notesBackgroundHwnd, 0x401u, 0LL, 0LL);
    }
  }
  return 0LL;
}
