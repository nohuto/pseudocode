/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803021B8
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802E38D0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000AD64 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802DBA48 (--$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802DC2C8 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD674 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E6F28 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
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
  int v13; // [rsp+20h] [rbp-198h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-190h] BYREF
  __int64 v15; // [rsp+30h] [rbp-188h]
  char *v16; // [rsp+38h] [rbp-180h]
  _QWORD v17[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  v14 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StashPendingSizeAndPosition");
  v17[0] = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
    (NotesManagerTraceLogging::StashPendingSizeAndPosition *)v17,
    a2,
    a3,
    a4);
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) >= 2 )
  {
    v13 = 0;
  }
  else
  {
    v13 = -2147418113;
    NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>((__int64)&v13);
    v8 = v13;
    if ( v13 < 0 )
      goto LABEL_16;
  }
  v16 = (char *)this + 480;
  AcquireSRWLockExclusive((PSRWLOCK)this + 60);
  v9 = *((_QWORD *)this + 55);
  for ( i = *((_QWORD *)this + 54); i != v9 && a2 != *(_DWORD *)(i + 12); i += 40LL )
    ;
  try
  {
    if ( i == v9 )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        (__int64 *)this + 54,
        (int *)&v14,
        a3,
        (__int64 *)a4);
    }
    else
    {
      *(_BYTE *)i = 1;
      *(struct tagSIZE *)(i + 16) = *a3;
      *(struct tagPOINT *)(i + 32) = *a4;
    }
    if ( this != (NotesManager *)-480LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 60);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v8 = 0;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x15A3,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    v8 = v14;
  }
LABEL_16:
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition((NotesManagerTraceLogging::StashPendingSizeAndPosition *)v17);
  return v8;
}
