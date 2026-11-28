/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803388E4
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18031CC60 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180316114 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317318 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18031FA24 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        NotesManager *this,
        unsigned int viewId,
        const tagSIZE *size,
        const tagPOINT *position)
{
  unsigned int v8; // ebx
  NotesManager::PendingViewInfo *Mylast; // rax
  NotesManager::PendingViewInfo *i; // rcx
  HRESULT v11; // edx
  const char *v12; // r9
  unsigned int _V0; // [rsp+20h] [rbp-198h] BYREF
  NotesManager::PendingViewInfo *v15; // [rsp+28h] [rbp-190h]
  __int64 v16; // [rsp+30h] [rbp-188h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-180h]
  NotesManagerTraceLogging::StashPendingSizeAndPosition activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v16 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingSizeAndPosition",
    (bool)size);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingSizeAndPosition_vtbl *)NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(&activity, viewId, size, position);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      Mylast = this->m_pendingInfos._Mylast;
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v15 = i;
        if ( i == Mylast )
          goto LABEL_7;
        if ( viewId == i->m_viewId )
          break;
      }
      if ( i == Mylast )
      {
LABEL_7:
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
          &this->m_pendingInfos,
          &_V0,
          size,
          position);
        goto LABEL_9;
      }
      i->m_pendingSizeAndPosition = 1;
      i->m_size = *size;
      i->m_position = *position;
LABEL_9:
      if ( this != (NotesManager *)-464LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x140Au,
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
      0x13F7u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition(&activity);
  return v8;
}
