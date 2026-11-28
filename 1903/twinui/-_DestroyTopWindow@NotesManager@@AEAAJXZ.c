/*
 * XREFs of ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802FAA98
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FFA40 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_DestroyTopWindow(NotesManager *this)
{
  DWORD CurrentThreadId; // ebx
  DWORD WindowThreadProcessId; // eax
  HWND__ *m_hMainWnd; // rcx
  const char *v5; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_hMainWnd )
  {
    CurrentThreadId = GetCurrentThreadId();
    WindowThreadProcessId = GetWindowThreadProcessId(this->m_hMainWnd, 0LL);
    m_hMainWnd = this->m_hMainWnd;
    if ( WindowThreadProcessId == CurrentThreadId )
    {
      if ( !DestroyWindow(m_hMainWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x13D2u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v5);
    }
    else
    {
      SendMessageW(m_hMainWnd, 0x401u, 0LL, 0LL);
    }
    this->m_hMainWnd = 0LL;
    AcquireSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
    this->m_isTopWndCreated = 0;
    if ( this != (NotesManager *)-352LL )
      ReleaseSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
  }
  return 0LL;
}
