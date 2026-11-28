/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FF3E8
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800ACE70 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802FDC3C (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCB00 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180300720 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(
        NotesManager *this,
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // r14
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rsi
  unsigned int v8; // edi
  HWND__ *v9; // rax
  HWND__ *v10; // rsi
  HRESULT v11; // r9d
  unsigned int v12; // edx
  unsigned int v13; // r14d
  int ViewSizeAndPosition; // eax
  NotesManager::ViewInfo *v15; // rdx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  std::shared_ptr<NotesManager::ViewInfo> viewInfo; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v21; // [rsp+80h] [rbp+38h] BYREF
  tagSIZE size; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v23; // [rsp+90h] [rbp+48h] BYREF
  tagPOINT pos; // [rsp+98h] [rbp+50h] BYREF

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&v21;
  v21.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  Mylast = this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  ptr = v21.ptr_;
  v23.ptr_ = v21.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  while ( Myfirst != Mylast && ptr != (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)Myfirst->_Ptr->m_frameWrapper.ptr_ )
    ++Myfirst;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21);
  if ( Myfirst == this->m_viewInfos._Mylast )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x114Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
LABEL_23:
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
    return v8;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&viewInfo,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
  v9 = anonymous_namespace_::WindowFromViewWrapper(viewInfo._Ptr->m_view.ptr_);
  v10 = v9;
  if ( !v9 )
  {
    v8 = -2147023728;
    v11 = -2147023728;
    v12 = 4431;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
    goto LABEL_21;
  }
  v13 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(&viewInfo, (IApplicationFrame **)&size, &pos);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v11 = ViewSizeAndPosition;
    v12 = 4438;
    goto LABEL_11;
  }
  v15 = viewInfo._Ptr;
  if ( !viewInfo._Ptr->m_lastNotifiedPos.x
    && !viewInfo._Ptr->m_lastNotifiedPos.y
    && !viewInfo._Ptr->m_lastNotifiedSize.cx
    && !viewInfo._Ptr->m_lastNotifiedSize.cy
    || pos.x == viewInfo._Ptr->m_lastNotifiedPos.x
    && pos.y == viewInfo._Ptr->m_lastNotifiedPos.y
    && size.cx == viewInfo._Ptr->m_lastNotifiedSize.cx
    && size.cy == viewInfo._Ptr->m_lastNotifiedSize.cy )
  {
    v8 = 0;
LABEL_21:
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
    goto LABEL_23;
  }
  viewInfo._Ptr->m_lastNotifiedPos = pos;
  v15->m_lastNotifiedSize = size;
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  v17 = NotesManager::_SendPositionChangingInfo(this, v10, v13);
  v18 = v17;
  if ( v17 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x116Au, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v17);
  return v18;
}
