/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803034E0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802DD1D8 (--$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManage.c)
 *     ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE6BC (--1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802E8118 (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingVisibility(
        NotesManager *this,
        unsigned int viewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *Mylast; // rdx
  NotesManager::PendingViewInfo *i; // rax
  const char *v9; // r9
  unsigned int _V0; // [rsp+20h] [rbp-188h] BYREF
  __int64 v12; // [rsp+28h] [rbp-180h]
  CAutoSRWExclusiveLock writeLock; // [rsp+30h] [rbp-178h]
  NotesManagerTraceLogging::StashPendingVisibility activity; // [rsp+40h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  v12 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingVisibility",
    (bool)preferences);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingVisibility_vtbl *)NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(&activity, viewId);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    writeLock._psrwLock = &this->m_pendingInfosLock;
    AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    Mylast = this->m_pendingInfos._Mylast;
    for ( i = this->m_pendingInfos._Myfirst; i != Mylast && viewId != i->m_viewId; ++i )
      ;
    try
    {
      if ( i == Mylast )
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
          &this->m_pendingInfos,
          &_V0,
          preferences);
      if ( this != (NotesManager *)-480LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        (HRESULT)Mylast);
      v6 = 0;
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x1581u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = _V0;
    }
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1571u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility(&activity);
  return v6;
}
