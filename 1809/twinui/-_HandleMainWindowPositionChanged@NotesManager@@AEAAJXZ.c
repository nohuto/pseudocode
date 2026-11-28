/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802DD200
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E4250 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000D700 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFFD0 (--1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C75C0 (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802DD098 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802DD358 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(HWND *this)
{
  BOOL v2; // eax
  bool v3; // zf
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  signed __int32 v9; // ett
  _QWORD v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( this[25] && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"HandleMainWindowPositionChanged");
    v11[0] = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
    NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v11);
    v2 = IsIconic(this[25]);
    _m_prefetchw((char *)this + 228);
    v3 = !v2;
    v4 = *((_DWORD *)this + 57);
    if ( v3 )
    {
      do
      {
        v9 = v4;
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 57, v4, v4);
      }
      while ( v9 != v4 );
      if ( v4 )
      {
        _InterlockedExchange((volatile __int32 *)this + 57, 0);
        v6 = NotesManager::_HandleMainWindowRestore((NotesManager *)this);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 5788LL;
          goto LABEL_12;
        }
      }
    }
    else
    {
      do
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 57, v4, v4);
      }
      while ( v5 != v4 );
      if ( !v4 )
      {
        _InterlockedExchange((volatile __int32 *)this + 57, 1);
        v6 = NotesManager::_HandleMainWindowIconic((NotesManager *)this);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 5782LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v6);
LABEL_14:
          NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)v11);
          return v7;
        }
      }
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11);
    v7 = 0;
    goto LABEL_14;
  }
  return 0LL;
}
