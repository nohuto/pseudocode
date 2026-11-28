/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802FD0C8
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E26F0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FC644 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(NotesManager *this, HWND__ **hwnd)
{
  HWND v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // r14
  HWND Ancestor; // rdi
  char v8; // r14
  HWND__ **Myfirst; // rax
  HWND__ *m_windowAboveInDesktop; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  std::vector<HWND__ *> frameHwnds; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  v13[1] = -2LL;
  v4 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_15;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v6;
  if ( (GetWindowLongPtrW(Ancestor, -20) & 8) != 0 )
    goto LABEL_15;
  v4 = Ancestor;
  if ( !Ancestor || this->m_hMainWnd == Ancestor )
    goto LABEL_15;
  v8 = 0;
  memset(&frameHwnds, 0, sizeof(frameHwnds));
  if ( !(unsigned int)NotesManager::_GetNoteFrameWindows(this, (std::vector<unsigned short> *)&frameHwnds) )
  {
    Myfirst = frameHwnds._Myfirst;
    if ( frameHwnds._Myfirst == frameHwnds._Mylast )
      goto LABEL_13;
    do
    {
      if ( *Myfirst == Ancestor )
        break;
      ++Myfirst;
    }
    while ( Myfirst != frameHwnds._Mylast );
    if ( Myfirst == frameHwnds._Mylast )
LABEL_13:
      v8 = 0;
    else
      v8 = 1;
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&frameHwnds);
  if ( v8 )
  {
LABEL_15:
    m_windowAboveInDesktop = this->m_windowAboveInDesktop;
    if ( m_windowAboveInDesktop && IsWindow(m_windowAboveInDesktop) )
    {
      v4 = this->m_windowAboveInDesktop;
    }
    else if ( !this->m_windowAboveInDesktop )
    {
      v4 = (HWND)-2LL;
    }
  }
  *hwnd = v4;
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       (wil::details::static_lazy<NotesManagerLogging> *)m_windowAboveInDesktop,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v13[0] = *hwnd;
    v15 = v13;
    v16 = 8;
    v17 = 0;
    TlgWrite(m_providerHandle, asc_180507C6C, 0LL, 0LL, 3u, (_EVENT_DATA_DESCRIPTOR *)&frameHwnds);
  }
  return *hwnd == 0LL ? 0x80004005 : 0;
}
