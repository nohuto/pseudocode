/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180302FB0
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180301F88 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802DD158 (--$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesMa.c)
 *     ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE638 (--1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x1802E7DC8 (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v8; // ebx
  NotesManager::PendingViewInfo *Mylast; // rdx
  NotesManager::PendingViewInfo *i; // rax
  const char *v11; // r9
  unsigned int _V0; // [rsp+20h] [rbp-198h] BYREF
  unsigned int _V1; // [rsp+28h] [rbp-190h] BYREF
  __int64 v15; // [rsp+30h] [rbp-188h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-180h]
  NotesManagerTraceLogging::StashPendingShowAsStandalone activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  _V0 = viewId;
  _V1 = anchorViewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingShowAsStandalone",
    anchorViewId);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingShowAsStandalone_vtbl *)NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(&activity, viewId, anchorViewId);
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
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
          &this->m_pendingInfos,
          &_V0,
          &_V1,
          preferences);
      }
      else
      {
        i->m_pendingSizeAndPosition = 0;
        i->m_pendingShowAsStandalone = 1;
        i->m_anchorViewId = anchorViewId;
      }
      if ( this != (NotesManager *)-480LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        (HRESULT)Mylast);
      v8 = 0;
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x15C3u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = _V0;
    }
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x15B0u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone(&activity);
  return v8;
}
