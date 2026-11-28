/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18032F734
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7fcfc8c130de3de9c7bc9075ae7f8bcb___::Run @ 0x18031C1C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7fcfc8c130de3de9c7bc9075ae7f8bcb___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1803168A4 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803176CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18031C00C (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x18031D048 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x180320388 (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x18032EB98 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180330490 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x180333E58 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180333ED8 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180334828 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18033979C (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this)
{
  unsigned int My_val; // eax
  unsigned int v3; // ett
  CSRWLock *p_m_viewToFocusLock; // rbx
  bool v6; // r8
  CSRWLock *p_m_viewInfosLock; // rdi
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> *p_m_viewInfos; // r13
  __int64 v9; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v10; // r9
  const char *v11; // r9
  __int64 v12; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v13; // r9
  const char *v14; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  signed __int64 v16; // r15
  std::shared_ptr<NotesManager::ViewInfo> *i; // rsi
  HRESULT v18; // eax
  std::shared_ptr<NotesManager::ViewInfo> *j; // rsi
  HRESULT v20; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  HRESULT v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // eax
  HRESULT v26; // eax
  unsigned int v27; // ebx
  unsigned int writeLock; // [rsp+20h] [rbp-1A8h]
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-188h]
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-180h]
  CSRWLock *p_m_closingViewInfosLock; // [rsp+50h] [rbp-178h]
  CSRWLock *v33; // [rsp+58h] [rbp-170h]
  NotesManagerTelemetry::CloseNotesApplicationActivity activity; // [rsp+60h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v30 = -2LL;
  _m_prefetchw(&this->m_closeApplicationStarted);
  My_val = this->m_closeApplicationStarted._My_val;
  do
  {
    v3 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_closeApplicationStarted, My_val, My_val);
  }
  while ( v3 != My_val );
  if ( My_val )
    return 0LL;
  p_m_viewToFocusLock = &this->m_viewToFocusLock;
  AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_viewToFocus);
  if ( p_m_viewToFocusLock )
    ReleaseSRWLockExclusive(&p_m_viewToFocusLock->m_SRWLock);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "CloseNotesApplicationActivity",
    v6);
  activity.__vftable = (NotesManagerTelemetry::CloseNotesApplicationActivity_vtbl *)NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity(&activity);
  _InterlockedExchange((volatile __int32 *)&this->m_closeApplicationStarted, 1);
  memset(&viewInfos, 0, sizeof(viewInfos));
  try
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    readLock._psrwLock = &this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    p_m_viewInfos = &this->m_viewInfos;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v9, v10);
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  }
  catch ( ... )
  {
    writeLock = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  0x1115u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
    return writeLock;
  }
  try
  {
    p_m_closingViewInfosLock = &this->m_closingViewInfosLock;
    AcquireSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&this->m_closingViewInfos, &viewInfos, v12, v13);
    if ( this != (NotesManager *)-384LL )
      ReleaseSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x111Bu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v14);
    goto LABEL_39;
  }
  Myfirst = viewInfos._Myfirst;
  v16 = viewInfos._Mylast - viewInfos._Myfirst;
  this->m_inPenWorkspace = 0;
  for ( i = Myfirst; i != viewInfos._Mylast; ++i )
  {
    v18 = NotesManager::_HideView(i->_Ptr);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1124u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v18);
  }
  for ( j = Myfirst; j != viewInfos._Mylast; ++j )
  {
    v20 = anonymous_namespace_::RemoveOwnerForFrameWrapper(&j->_Ptr->m_frameWrapper);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x112Au,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v20);
  }
  v21 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x112Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v21);
  v22 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1130u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v22);
  v33 = p_m_viewInfosLock;
  AcquireSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(p_m_viewInfos);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
  while ( Myfirst != viewInfos._Mylast )
  {
    v23 = this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(
            this->m_appFrameFactory.ptr_,
            Myfirst->_Ptr->m_frameWrapper.ptr_);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x113Au,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
    v24 = Myfirst->_Ptr->m_view.ptr_->Navigate(Myfirst->_Ptr->m_view.ptr_, NavigationLevel_Inactive);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x113Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v24);
    ++Myfirst;
  }
  _InterlockedExchange((volatile __int32 *)&this->m_closeApplicationStarted, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_focusLastActiveWindow, 0);
  v25 = NotesManager::_DestroyTopWindow(this);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1145u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v25);
  v26 = anonymous_namespace_::TerminateStickyApplication(this->m_applicationName._pszStringData);
  v27 = v26;
  if ( v26 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(&activity, v16 - 1);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1148u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v26);
LABEL_39:
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
  NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(&activity);
  return v27;
}
