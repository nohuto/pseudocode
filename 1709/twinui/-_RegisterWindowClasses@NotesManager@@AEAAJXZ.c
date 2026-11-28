/*
 * XREFs of ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x180335B3C
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180333F20 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_RegisterWindowClasses(NotesManager *this)
{
  const char *v1; // r9
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( !NotesManager::s_backgroundWindowClassRegistered )
  {
    wcex.cbSize = 80;
    memset_0(&wcex.style, 0, 0x4CuLL);
    wcex.style = 512;
    wcex.lpfnWndProc = NotesManager::s_NotesBackgroundWndProc;
    wcex.hbrBackground = (HBRUSH__ *)2;
    wcex.hInstance = (HINSTANCE__ *)&LInf;
    wcex.lpszClassName = L"StickyNotesBackgroundWindow";
    wcex.cbWndExtra = 8;
    if ( !RegisterClassExW(&wcex) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x1092u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v1);
    NotesManager::s_backgroundWindowClassRegistered = 1;
  }
  return 0LL;
}
