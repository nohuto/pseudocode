/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180274F64
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18025BF40 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802744E4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(NotesManager *this, HWND *a2)
{
  __int64 v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rsi
  HWND Ancestor; // rdi
  HWND v8; // rcx
  bool v9; // si
  HWND *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 pData; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  _QWORD *v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  v13[1] = -2LL;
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
  v4 = (__int64)Ancestor;
  if ( !Ancestor )
    goto LABEL_16;
  v9 = *((_QWORD *)this + 26) == (_QWORD)Ancestor;
  if ( *((HWND *)this + 26) != Ancestor )
  {
    pData = 0LL;
    v15 = 0LL;
    if ( !(unsigned int)NotesManager::_GetNoteFrameWindows((__int64)this, (__int64)&pData) )
    {
      v10 = (HWND *)pData;
      if ( (_QWORD)pData == *((_QWORD *)&pData + 1) )
        goto LABEL_13;
      do
      {
        if ( *v10 == Ancestor )
          break;
        ++v10;
      }
      while ( v10 != *((HWND **)&pData + 1) );
      if ( v10 == *((HWND **)&pData + 1) )
LABEL_13:
        v9 = 0;
      else
        v9 = 1;
    }
    std::vector<HWND__ *>::_Tidy((__int64)&pData);
  }
  if ( v9 )
  {
LABEL_16:
    v8 = (HWND)*((_QWORD *)this + 27);
    if ( v8 && IsWindow(v8) )
    {
      v4 = *((_QWORD *)this + 27);
    }
    else if ( !*((_QWORD *)this + 27) )
    {
      v4 = -2LL;
    }
  }
  *a2 = (HWND)v4;
  v11 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                            v8,
                                            lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                        + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    v13[0] = *a2;
    v16 = v13;
    v17 = 8;
    v18 = 0;
    TlgWrite(v11, &unk_18049064E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
