/*
 * XREFs of ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802C8988
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802C7BF4 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CDA74 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_DestroyTopWindow(NotesManager *this)
{
  DWORD CurrentThreadId; // ebx
  DWORD WindowThreadProcessId; // eax
  HWND v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 26) )
  {
    CurrentThreadId = GetCurrentThreadId();
    WindowThreadProcessId = GetWindowThreadProcessId(*((HWND *)this + 26), 0LL);
    v4 = (HWND)*((_QWORD *)this + 26);
    if ( WindowThreadProcessId == CurrentThreadId )
    {
      if ( !DestroyWindow(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x13EE,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v5);
    }
    else
    {
      SendMessageW(v4, 0x401u, 0LL, 0LL);
    }
    *((_QWORD *)this + 26) = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 45);
    *((_BYTE *)this + 258) = 0;
    if ( this != (NotesManager *)-360LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
  }
  return 0LL;
}
