/*
 * XREFs of ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x180278188
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180276434 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_RegisterWindowClasses(NotesManager *this)
{
  const char *v1; // r9
  WNDCLASSEXW v3; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !NotesManager::s_backgroundWindowClassRegistered )
  {
    v3.cbSize = 80;
    memset_0(&v3.style, 0, 0x4CuLL);
    v3.style = 512;
    v3.lpfnWndProc = (WNDPROC)NotesManager::s_NotesBackgroundWndProc;
    v3.hbrBackground = (HBRUSH)2;
    v3.hInstance = (HINSTANCE)&_ImageBase;
    v3.lpszClassName = (LPCWSTR)L"StickyNotesBackgroundWindow";
    v3.cbWndExtra = 8;
    if ( !RegisterClassExW(&v3) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1092,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v1);
    NotesManager::s_backgroundWindowClassRegistered = 1;
  }
  return 0LL;
}
