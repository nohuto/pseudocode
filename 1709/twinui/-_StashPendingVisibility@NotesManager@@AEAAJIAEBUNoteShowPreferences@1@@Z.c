/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x180338C64
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180337088 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x180316038 (--$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManage.c)
 *     ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317368 (--1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18031FC2C (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingVisibility(
        NotesManager *this,
        unsigned int viewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *Mylast; // rcx
  NotesManager::PendingViewInfo *i; // rax
  HRESULT v9; // edx
  const char *v10; // r9
  unsigned int _V0; // [rsp+20h] [rbp-188h] BYREF
  NotesManager::PendingViewInfo *v13; // [rsp+28h] [rbp-180h]
  __int64 v14; // [rsp+30h] [rbp-178h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-170h]
  NotesManagerTraceLogging::StashPendingVisibility activity; // [rsp+40h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  v14 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingVisibility",
    (bool)preferences);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingVisibility_vtbl *)NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(&activity, viewId);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      Mylast = this->m_pendingInfos._Mylast;
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v13 = i;
        if ( i == Mylast )
          break;
        if ( viewId == i->m_viewId )
        {
          if ( i != Mylast )
            goto LABEL_8;
          break;
        }
      }
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        &this->m_pendingInfos,
        &_V0,
        preferences);
LABEL_8:
      if ( this != (NotesManager *)-464LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x13EDu,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v10);
      v6 = _V0;
      goto LABEL_11;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13DDu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_11:
  NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility(&activity);
  return v6;
}
