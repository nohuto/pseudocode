/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180338744
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x180315FB8 (--$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesMa.c)
 *     ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803172F0 (--1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x18031F94C (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v8; // ebx
  NotesManager::PendingViewInfo *Mylast; // rcx
  NotesManager::PendingViewInfo *i; // rax
  HRESULT v11; // edx
  const char *v12; // r9
  unsigned int _V0; // [rsp+20h] [rbp-1A8h] BYREF
  unsigned int _V1; // [rsp+28h] [rbp-1A0h] BYREF
  NotesManager::PendingViewInfo *v16; // [rsp+30h] [rbp-198h]
  __int64 v17; // [rsp+38h] [rbp-190h]
  CAutoSRWExclusiveLock writeLock; // [rsp+40h] [rbp-188h]
  NotesManagerTraceLogging::StashPendingShowAsStandalone activity; // [rsp+50h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v17 = -2LL;
  _V0 = viewId;
  _V1 = anchorViewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingShowAsStandalone",
    anchorViewId);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingShowAsStandalone_vtbl *)NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(&activity, viewId, anchorViewId);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      Mylast = this->m_pendingInfos._Mylast;
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v16 = i;
        if ( i == Mylast )
          goto LABEL_7;
        if ( viewId == i->m_viewId )
          break;
      }
      if ( i == Mylast )
      {
LABEL_7:
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
          &this->m_pendingInfos,
          &_V0,
          &_V1,
          preferences);
        goto LABEL_9;
      }
      i->m_pendingSizeAndPosition = 0;
      i->m_pendingShowAsStandalone = 1;
      i->m_anchorViewId = anchorViewId;
LABEL_9:
      if ( this != (NotesManager *)-464LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x142Au,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v12);
      v8 = _V0;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v11);
    v8 = 0;
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1417u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone(&activity);
  return v8;
}
