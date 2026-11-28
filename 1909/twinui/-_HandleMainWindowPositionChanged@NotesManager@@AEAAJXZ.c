/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802FC72C
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180303AA0 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000AD64 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCD38 (--1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4A04 (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FC5C4 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802FC880 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(NotesManager *this)
{
  BOOL v3; // eax
  bool v4; // zf
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  signed __int32 v10; // ett
  _QWORD v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( !*((_QWORD *)this + 26) || (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) <= 1 )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"HandleMainWindowPositionChanged");
  v11[0] = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v11);
  v3 = IsIconic(*((HWND *)this + 26));
  _m_prefetchw((char *)this + 236);
  v4 = !v3;
  v5 = *((_DWORD *)this + 59);
  if ( v4 )
  {
    do
    {
      v10 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 59, v5, v5);
    }
    while ( v10 != v5 );
    if ( v5 )
    {
      _InterlockedExchange((volatile __int32 *)this + 59, 0);
      v7 = NotesManager::_HandleMainWindowRestore(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 6178LL;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11);
    v8 = 0;
    goto LABEL_15;
  }
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 59, v5, v5);
  }
  while ( v6 != v5 );
  if ( v5 )
    goto LABEL_14;
  _InterlockedExchange((volatile __int32 *)this + 59, 1);
  v7 = NotesManager::_HandleMainWindowIconic(this);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_14;
  v9 = 6172LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_15:
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v11);
  return v8;
}
