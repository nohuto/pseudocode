/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1802D1F24
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802D0338 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053D8C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009BB8C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802B02E0 (--$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManage.c)
 *     ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B18A8 (--1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802BA808 (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802CB46C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingVisibility(
        NotesManager *this,
        int a2,
        const struct NotesManager::NoteShowPreferences *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 i; // rax
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-188h] BYREF
  __int64 v12; // [rsp+28h] [rbp-180h]
  char *v13; // [rsp+30h] [rbp-178h]
  _QWORD v14[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v12 = -2LL;
  v11 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"StashPendingVisibility");
  v14[0] = &NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(
    (NotesManagerTraceLogging::StashPendingVisibility *)v14,
    a2);
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) >= 2 )
  {
    v13 = (char *)this + 488;
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    v7 = *((_QWORD *)this + 56);
    for ( i = *((_QWORD *)this + 55); i != v7 && a2 != *(_DWORD *)(i + 12); i += 40LL )
      ;
    try
    {
      if ( i == v7 )
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
          (__int64 *)this + 55,
          &v11,
          a3);
      if ( this != (NotesManager *)-488LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14, v7);
      v6 = 0;
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x159D,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = v11;
    }
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility((NotesManagerTraceLogging::StashPendingVisibility *)v14);
  return v6;
}
