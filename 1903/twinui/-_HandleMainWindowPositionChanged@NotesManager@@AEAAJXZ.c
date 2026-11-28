/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802FD6D0
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDD28 (--1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E59A4 (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FD568 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802FD824 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(NotesManager *this)
{
  bool v3; // r8
  BOOL v4; // eax
  __int64 v5; // rdx
  bool v6; // r8
  bool v7; // zf
  unsigned int My_val; // eax
  unsigned int v9; // ett
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // ett
  NotesManagerTraceLogging::HandleMainWindowPositionChanged activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  if ( !this->m_hMainWnd || (unsigned int)NotesManager::_GetViewCount(this) <= 1 )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandleMainWindowPositionChanged",
    v3);
  activity.__vftable = (NotesManagerTraceLogging::HandleMainWindowPositionChanged_vtbl *)NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity(&activity);
  v4 = IsIconic(this->m_hMainWnd);
  _m_prefetchw(&this->m_isMinimized);
  v7 = !v4;
  My_val = this->m_isMinimized._My_val;
  if ( v7 )
  {
    do
    {
      v13 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
    }
    while ( v13 != My_val );
    if ( My_val )
    {
      _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 0);
      v10 = NotesManager::_HandleMainWindowRestore(this);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 6178;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v11 = 0;
    goto LABEL_15;
  }
  do
  {
    v5 = My_val;
    v9 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
  }
  while ( v9 != My_val );
  if ( My_val )
    goto LABEL_14;
  _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 1);
  v10 = NotesManager::_HandleMainWindowIconic(this, v5, v6);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_14;
  v12 = 6172;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v10);
LABEL_15:
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged(&activity);
  return v11;
}
