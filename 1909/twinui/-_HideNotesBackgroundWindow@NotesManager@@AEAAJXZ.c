/*
 * XREFs of ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802FD5EC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___::_ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___ @ 0x1802DC980 (wil--details--ScopeExitFn__lambda_e08c1d2a73989844ff41c20c9d784764___--_ScopeExitFn__lambda_e08c.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E1740 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F8D68 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_HideNotesBackgroundWindow(NotesManager *this)
{
  HWND v1; // rdi
  DWORD CurrentThreadId; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (HWND)*((_QWORD *)this + 25);
  if ( v1 )
  {
    *((_QWORD *)this + 25) = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(v1, 0LL) == CurrentThreadId )
    {
      if ( !DestroyWindow(v1) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x120B,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3);
    }
    else
    {
      SendMessageW(v1, 0x401u, 0LL, 0LL);
    }
  }
  return 0LL;
}
