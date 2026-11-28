/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x18027B284
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802796AC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x180256520 (--$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManage.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257F70 (--1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18026148C (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingVisibility(
        RTL_SRWLOCK *this,
        int a2,
        const struct NotesManager::NoteShowPreferences *a3)
{
  unsigned int v6; // ebx
  _DWORD *Ptr; // rdx
  _DWORD *i; // rax
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-188h] BYREF
  __int64 v12; // [rsp+28h] [rbp-180h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp-178h]
  _QWORD v14[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v12 = -2LL;
  v11 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"StashPendingVisibility");
  v14[0] = &NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(
    (NotesManagerTraceLogging::StashPendingVisibility *)v14,
    a2);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      v13 = this + 57;
      AcquireSRWLockExclusive(this + 57);
      Ptr = this[52].Ptr;
      for ( i = this[51].Ptr; i != Ptr && a2 != i[3]; i += 10 )
        ;
      if ( i == Ptr )
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
          &this[51].Ptr,
          &v11,
          a3);
      if ( this != (RTL_SRWLOCK *)-456LL )
        ReleaseSRWLockExclusive(this + 57);
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x13ED,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = v11;
      goto LABEL_11;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5085LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
LABEL_11:
  NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility((NotesManagerTraceLogging::StashPendingVisibility *)v14);
  return v6;
}
