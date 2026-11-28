/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x18027AD88
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802564A4 (--$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesMa.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257EF8 (--1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x1802611AC (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  unsigned int v8; // ebx
  _DWORD *Ptr; // rdx
  _DWORD *i; // rax
  const char *v11; // r9
  int v13; // [rsp+20h] [rbp-198h] BYREF
  int v14; // [rsp+28h] [rbp-190h] BYREF
  __int64 v15; // [rsp+30h] [rbp-188h]
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-180h]
  _QWORD v17[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  v13 = a2;
  v14 = a3;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StashPendingShowAsStandalone");
  v17[0] = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(
    (NotesManagerTraceLogging::StashPendingShowAsStandalone *)v17,
    a2,
    a3);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      v16 = this + 57;
      AcquireSRWLockExclusive(this + 57);
      Ptr = this[52].Ptr;
      for ( i = this[51].Ptr; i != Ptr && a2 != i[3]; i += 10 )
        ;
      if ( i == Ptr )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
          &this[51].Ptr,
          &v13,
          &v14,
          a4);
      }
      else
      {
        *(_BYTE *)i = 0;
        *((_BYTE *)i + 2) = 1;
        i[2] = a3;
      }
      if ( this != (RTL_SRWLOCK *)-456LL )
        ReleaseSRWLockExclusive(this + 57);
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x142A,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v8 = 0;
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5143LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone((NotesManagerTraceLogging::StashPendingShowAsStandalone *)v17);
  return v8;
}
