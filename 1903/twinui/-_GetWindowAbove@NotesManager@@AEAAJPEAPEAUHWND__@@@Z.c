/*
 * XREFs of ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802FCD1C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E2130 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FC644 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowAbove(NotesManager *this, HWND__ **hwnd)
{
  char v4; // r15
  int NoteFrameWindows; // eax
  unsigned int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  HWND__ **Mylast; // rsi
  signed __int64 v11; // r14
  int v12; // r13d
  HWND Window; // rax
  HWND v14; // rdi
  HWND v15; // rbx
  HWND__ **Myfirst; // rax
  HWND v17; // rax
  std::vector<HWND__ *> hwnds; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  *hwnd = 0LL;
  if ( !this->m_hMainWnd )
    return 0LL;
  memset(&hwnds, 0, sizeof(hwnds));
  NoteFrameWindows = NotesManager::_GetNoteFrameWindows(this, (std::vector<unsigned short> *)&hwnds);
  v7 = NoteFrameWindows;
  if ( NoteFrameWindows < 0 )
  {
    v8 = NoteFrameWindows;
    v9 = 5995;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    goto LABEL_27;
  }
  Mylast = hwnds._Mylast;
  if ( hwnds._Myfirst == hwnds._Mylast )
  {
    v9 = 5996;
LABEL_9:
    v7 = -2147418113;
    v8 = -2147418113;
    goto LABEL_10;
  }
  v11 = hwnds._Mylast - hwnds._Myfirst;
  v12 = 0;
  Window = GetWindow(this->m_hMainWnd, 3u);
  v14 = Window;
  if ( !Window )
  {
    v9 = 6005;
    goto LABEL_9;
  }
  v15 = 0LL;
  if ( !GetParent(Window) )
    v15 = v14;
  while ( 1 )
  {
    Myfirst = hwnds._Myfirst;
    do
    {
      if ( *Myfirst == v14 )
        break;
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    if ( Myfirst == Mylast )
    {
      if ( v4 && !GetParent(v14) )
      {
        v15 = v14;
        v4 = 0;
      }
      goto LABEL_22;
    }
    v4 = 1;
    v15 = 0LL;
    if ( ++v12 == (_DWORD)v11 )
      break;
LABEL_22:
    v14 = GetWindow(v14, 3u);
    if ( !v14 )
      goto LABEL_23;
  }
  v17 = GetWindow(v14, 3u);
  v14 = 0LL;
  while ( 1 )
  {
    v15 = v17;
    if ( !v17 || !GetParent(v17) )
      break;
    v17 = GetWindow(v15, 3u);
  }
LABEL_23:
  if ( v15 )
  {
    if ( (GetWindowLongPtrW(v15, -20) & 8) != 0 )
      v15 = v14;
  }
  *hwnd = v15;
  v7 = (unsigned int)v14;
LABEL_27:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&hwnds);
  return v7;
}
