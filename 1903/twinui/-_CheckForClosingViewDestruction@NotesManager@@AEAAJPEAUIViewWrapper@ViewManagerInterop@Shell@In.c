/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F9AC4
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FFA40 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180298BEC (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x180300410 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  unsigned int v3; // esi
  char v4; // r12
  CSRWLock *p_m_closingViewInfosLock; // rbx
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> *p_m_closingViewInfos; // r13
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // r14
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  CSRWLock *writeLock; // [rsp+20h] [rbp-68h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > result; // [rsp+30h] [rbp-58h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frameWrapperToDestroy; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  frameWrapperToDestroy.ptr_ = 0LL;
  viewInfoPtr = 0LL;
  p_m_closingViewInfosLock = &this->m_closingViewInfosLock;
  writeLock = &this->m_closingViewInfosLock;
  AcquireSRWLockExclusive(&this->m_closingViewInfosLock.m_SRWLock);
  p_m_closingViewInfos = &this->m_closingViewInfos;
  Myfirst = this->m_closingViewInfos._Myfirst;
  if ( Myfirst == this->m_closingViewInfos._Mylast )
  {
    if ( p_m_closingViewInfosLock )
      ReleaseSRWLockExclusive(&p_m_closingViewInfosLock->m_SRWLock);
  }
  else
  {
    Mylast = this->m_closingViewInfos._Mylast;
    if ( Myfirst != Mylast )
    {
      do
      {
        if ( (unsigned int)SHIsSameObject(Myfirst->_Ptr->m_view.ptr_, view) )
          break;
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      p_m_closingViewInfos = &this->m_closingViewInfos;
    }
    if ( Myfirst == this->m_closingViewInfos._Mylast )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1729u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147023728);
      if ( p_m_closingViewInfosLock )
        ReleaseSRWLockExclusive(&p_m_closingViewInfosLock->m_SRWLock);
      v3 = -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(
        &viewInfoPtr,
        (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
      _m_prefetchw(viewInfoPtr._Ptr);
      if ( !_InterlockedOr((volatile signed __int32 *)viewInfoPtr._Ptr, 0) )
      {
        v4 = 1;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
          (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&frameWrapperToDestroy,
          (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&viewInfoPtr._Ptr->m_frameWrapper);
      }
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
        p_m_closingViewInfos,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)Myfirst);
      if ( writeLock )
        ReleaseSRWLockExclusive(&writeLock->m_SRWLock);
      if ( v4 )
        this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(this->m_appFrameFactory.ptr_, frameWrapperToDestroy.ptr_);
      NotesManager::_RemoveFromPresentationRegistration(this, viewInfoPtr._Ptr);
      if ( viewInfoPtr._Rep )
        std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frameWrapperToDestroy);
  return v3;
}
