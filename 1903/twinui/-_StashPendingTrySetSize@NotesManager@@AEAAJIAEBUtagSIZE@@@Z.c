/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x180303300
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802F91F0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x1802DD244 (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE690 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x1802E8004 (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingTrySetSize(NotesManager *this, unsigned int viewId, const tagSIZE *size)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *Mylast; // rax
  NotesManager::PendingViewInfo *i; // rdx
  const char *v9; // r9
  unsigned int _V0; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v12; // [rsp+28h] [rbp-1A0h]
  __int128 v13; // [rsp+38h] [rbp-190h]
  tagPOINT v14; // [rsp+48h] [rbp-180h]
  __int64 v15; // [rsp+50h] [rbp-178h]
  CAutoSRWExclusiveLock writeLock; // [rsp+58h] [rbp-170h]
  NotesManagerTraceLogging::StashPendingTrySetSize activity; // [rsp+60h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v15 = -2LL;
  _V0 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "StashPendingTrySetSize",
    (bool)size);
  activity.__vftable = (NotesManagerTraceLogging::StashPendingTrySetSize_vtbl *)NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(&activity, viewId, size);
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
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          &this->m_pendingInfos,
          &_V0,
          size);
      }
      else
      {
        LODWORD(v12) = 0x1000000;
        WORD2(v12) = 1;
        DWORD2(v12) = 0;
        HIDWORD(v12) = viewId;
        *(_QWORD *)&v13 = 0LL;
        *((tagSIZE *)&v13 + 1) = *size;
        v14 = 0LL;
        *(_OWORD *)&i->m_pendingSizeAndPosition = v12;
        *(_OWORD *)&i->m_size.cx = v13;
        i->m_position = v14;
      }
      if ( this != (NotesManager *)-480LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, (HRESULT)i);
      v6 = 0;
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x15E1u,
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
      0x15CDu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(&activity);
  return v6;
}
