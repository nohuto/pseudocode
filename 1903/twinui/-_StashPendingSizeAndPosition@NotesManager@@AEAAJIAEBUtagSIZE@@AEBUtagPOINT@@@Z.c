/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180303158
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802E4870 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802DCA38 (--$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802DD2B8 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE664 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E7EC8 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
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
  NotesManager::PendingViewInfo *i; // rdx
  const char *v11; // r9
  HRESULT hr; // [rsp+20h] [rbp-198h] BYREF
  unsigned int _V0; // [rsp+28h] [rbp-190h] BYREF
  __int64 v15; // [rsp+30h] [rbp-188h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-180h]
  NotesManagerTraceLogging::StashPendingSizeAndPosition activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingSizeAndPosition",
    (bool)size);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingSizeAndPosition_vtbl *)NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(&activity, viewId, size, position);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    hr = 0;
  }
  else
  {
    hr = -2147418113;
    NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>((wil::details::static_lazy<NotesManagerLogging> *)&hr);
    v8 = hr;
    if ( hr < 0 )
      goto LABEL_16;
  }
  writeLock._psrwLock = &this->m_pendingInfosLock;
  AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
  Mylast = this->m_pendingInfos._Mylast;
  for ( i = this->m_pendingInfos._Myfirst; i != Mylast && viewId != i->m_viewId; ++i )
    ;
  try
  {
    if ( i == Mylast )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        &this->m_pendingInfos,
        &_V0,
        size,
        position);
    }
    else
    {
      i->m_pendingSizeAndPosition = 1;
      i->m_size = *size;
      i->m_position = *position;
    }
    if ( this != (NotesManager *)-480LL )
      ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, (HRESULT)i);
    v8 = 0;
  }
  catch ( ... )
  {
    _V0 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x15A3u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    v8 = _V0;
  }
LABEL_16:
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition(&activity);
  return v8;
}
