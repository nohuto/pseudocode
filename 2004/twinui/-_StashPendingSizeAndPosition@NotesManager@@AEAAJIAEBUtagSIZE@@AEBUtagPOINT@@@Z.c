/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D1040
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802B7270 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053CEC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B43C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802ABF58 (--$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802AF860 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0CF0 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802B9A5C (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802CA90C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        NotesManager *this,
        int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 i; // rdx
  const char *v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-198h] BYREF
  __int64 v14; // [rsp+28h] [rbp-190h]
  char *v15; // [rsp+30h] [rbp-188h]
  _QWORD v16[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v14 = -2LL;
  v13 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"StashPendingSizeAndPosition");
  v16[0] = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
    (NotesManagerTraceLogging::StashPendingSizeAndPosition *)v16,
    a2,
    a3,
    a4);
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) >= 2 )
  {
    v15 = (char *)this + 488;
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    v9 = *((_QWORD *)this + 56);
    for ( i = *((_QWORD *)this + 55); i != v9 && a2 != *(_DWORD *)(i + 12); i += 40LL )
      ;
    try
    {
      if ( i == v9 )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
          (__int64 *)this + 55,
          (int *)&v13,
          a3,
          (__int64 *)a4);
      }
      else
      {
        *(_BYTE *)i = 1;
        *(struct tagSIZE *)(i + 16) = *a3;
        *(struct tagPOINT *)(i + 32) = *a4;
      }
      if ( this != (NotesManager *)-488LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16, i);
      v8 = 0;
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x15BF,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
    }
  }
  else
  {
    v8 = -2147418113;
    v13 = -2147418113;
    NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>((int *)&v13);
  }
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition((NotesManagerTraceLogging::StashPendingSizeAndPosition *)v16);
  return v8;
}
