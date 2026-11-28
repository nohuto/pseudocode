/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18027AF1C
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18025E3E0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802565F8 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257F20 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180261284 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // ebx
  struct tagSIZE *Ptr; // rax
  struct tagSIZE *i; // rdx
  const char *v11; // r9
  int v13; // [rsp+20h] [rbp-198h] BYREF
  __int64 v14; // [rsp+28h] [rbp-190h]
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-188h]
  _QWORD v16[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v14 = -2LL;
  v13 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"StashPendingSizeAndPosition");
  v16[0] = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
    (NotesManagerTraceLogging::StashPendingSizeAndPosition *)v16,
    a2,
    a3,
    a4);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      v15 = this + 57;
      AcquireSRWLockExclusive(this + 57);
      Ptr = (struct tagSIZE *)this[52].Ptr;
      for ( i = (struct tagSIZE *)this[51].Ptr; i != Ptr && a2 != i[1].cy; i += 5 )
        ;
      if ( i == Ptr )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
          &this[51].Ptr,
          &v13,
          a3,
          (__int64 *)a4);
      }
      else
      {
        LOBYTE(i->cx) = 1;
        i[2] = *a3;
        i[4] = (struct tagSIZE)*a4;
      }
      if ( this != (RTL_SRWLOCK *)-456LL )
        ReleaseSRWLockExclusive(this + 57);
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x140A,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16);
    v8 = 0;
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5111LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition((NotesManagerTraceLogging::StashPendingSizeAndPosition *)v16);
  return v8;
}
