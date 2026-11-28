/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x180338A88
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18032ED70 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x1803160A4 (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317340 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x18031FB3C (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingTrySetSize(NotesManager *this, unsigned int viewId, const tagSIZE *size)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *Mylast; // rax
  NotesManager::PendingViewInfo *i; // rcx
  HRESULT v9; // edx
  const char *v10; // r9
  unsigned int _V0; // [rsp+20h] [rbp-1B8h] BYREF
  __int128 v13; // [rsp+28h] [rbp-1B0h]
  __int128 v14; // [rsp+38h] [rbp-1A0h]
  tagPOINT v15; // [rsp+48h] [rbp-190h]
  NotesManager::PendingViewInfo *v16; // [rsp+50h] [rbp-188h]
  __int64 v17; // [rsp+58h] [rbp-180h]
  CAutoSRWExclusiveLock writeLock; // [rsp+60h] [rbp-178h]
  NotesManagerTraceLogging::StashPendingTrySetSize activity; // [rsp+70h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+0h]

  v17 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingTrySetSize",
    (bool)size);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingTrySetSize_vtbl *)NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(&activity, viewId, size);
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
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          &this->m_pendingInfos,
          &_V0,
          size);
        goto LABEL_9;
      }
      v9 = 0;
      LODWORD(v13) = 0x1000000;
      WORD2(v13) = 1;
      DWORD2(v13) = 0;
      HIDWORD(v13) = viewId;
      *(_QWORD *)&v14 = 0LL;
      *((tagSIZE *)&v14 + 1) = *size;
      v15 = 0LL;
      *(_OWORD *)&i->m_pendingSizeAndPosition = v13;
      *(_OWORD *)&i->m_size.cx = v14;
      i->m_position = v15;
LABEL_9:
      if ( this != (NotesManager *)-464LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x1448u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v10);
      v6 = _V0;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1434u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(&activity);
  return v6;
}
