/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18027B0B4
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802710A0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x180256588 (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257F48 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x18026139C (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingTrySetSize(RTL_SRWLOCK *this, int a2, struct tagSIZE *a3)
{
  unsigned int v6; // ebx
  _DWORD *Ptr; // rax
  _DWORD *i; // rdx
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v12; // [rsp+28h] [rbp-1A0h]
  __int128 v13; // [rsp+38h] [rbp-190h]
  __int64 v14; // [rsp+48h] [rbp-180h]
  __int64 v15; // [rsp+50h] [rbp-178h]
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp-170h]
  _QWORD v17[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v15 = -2LL;
  v11 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StashPendingTrySetSize");
  v17[0] = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(
    (NotesManagerTraceLogging::StashPendingTrySetSize *)v17,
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
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          &this[51].Ptr,
          &v11,
          a3);
      }
      else
      {
        LODWORD(v12) = 0x1000000;
        WORD2(v12) = 1;
        DWORD2(v12) = 0;
        HIDWORD(v12) = a2;
        *(_QWORD *)&v13 = 0LL;
        *((struct tagSIZE *)&v13 + 1) = *a3;
        v14 = 0LL;
        *(_OWORD *)i = v12;
        *((_OWORD *)i + 1) = v13;
        *((_QWORD *)i + 4) = v14;
      }
      if ( this != (RTL_SRWLOCK *)-456LL )
        ReleaseSRWLockExclusive(this + 57);
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x1448,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = v11;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5172LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize((NotesManagerTraceLogging::StashPendingTrySetSize *)v17);
  return v6;
}
