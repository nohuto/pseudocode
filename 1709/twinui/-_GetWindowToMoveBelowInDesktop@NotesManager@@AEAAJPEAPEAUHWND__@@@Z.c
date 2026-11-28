/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180332A24
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18031AAE0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180331FE4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(NotesManager *this, HWND__ **hwnd)
{
  HWND v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rsi
  HWND Ancestor; // rdi
  HWND__ *m_windowAboveInDesktop; // rcx
  HWND__ *m_hMainWnd; // rax
  bool v10; // si
  HWND__ **Myfirst; // rax
  const _TlgProvider_t *m_providerHandle; // rcx
  _QWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  std::vector<HWND__ *> frameHwnds; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  v14[1] = -2LL;
  v4 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_16;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v6;
  if ( (GetWindowLongPtrW(Ancestor, -20) & 8) != 0 )
    goto LABEL_16;
  v4 = Ancestor;
  if ( !Ancestor )
    goto LABEL_16;
  m_hMainWnd = this->m_hMainWnd;
  v10 = m_hMainWnd == Ancestor;
  if ( m_hMainWnd != Ancestor )
  {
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
        v10 = 0;
      else
        v10 = 1;
    }
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&frameHwnds);
  }
  if ( v10 )
  {
LABEL_16:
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
    v14[0] = *hwnd;
    v16 = v14;
    v17 = 8;
    v18 = 0;
    TlgWrite(m_providerHandle, asc_18056A0EA, 0LL, 0LL, 3u, (_EVENT_DATA_DESCRIPTOR *)&frameHwnds);
  }
  return *hwnd == 0LL ? 0x80004005 : 0;
}
