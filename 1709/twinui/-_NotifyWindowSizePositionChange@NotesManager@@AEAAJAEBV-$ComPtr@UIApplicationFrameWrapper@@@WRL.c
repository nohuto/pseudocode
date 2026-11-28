/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180334C7C
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18031B630 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x180333554 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180332480 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180335F38 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(
        NotesManager *this,
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // r14
  IAppLayoutItem *ptr; // rsi
  unsigned int v8; // edi
  HWND__ *v9; // rax
  HWND__ *v10; // rsi
  unsigned int v11; // r14d
  HRESULT ViewSizeAndPosition; // eax
  NotesManager::ViewInfo *v13; // rdx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  std::shared_ptr<NotesManager::ViewInfo> viewInfo; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+80h] [rbp+38h] BYREF
  tagSIZE size; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+90h] [rbp+48h] BYREF
  tagPOINT pos; // [rsp+98h] [rbp+50h] BYREF

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  v21.ptr_ = (IAppLayoutItem *)&v19;
  v19.ptr_ = (IAppLayoutItem *)frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
  Mylast = this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  ptr = v19.ptr_;
  v21.ptr_ = v19.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  while ( Myfirst != Mylast && ptr != (IAppLayoutItem *)Myfirst->_Ptr->m_frameWrapper.ptr_ )
    ++Myfirst;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v19);
  if ( Myfirst == this->m_viewInfos._Mylast )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFBBu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
LABEL_22:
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFC0u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
    goto LABEL_20;
  }
  v11 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(&viewInfo, (IApplicationFrame **)&size, &pos);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFC7u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewSizeAndPosition);
    goto LABEL_20;
  }
  v13 = viewInfo._Ptr;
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
LABEL_20:
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
    goto LABEL_22;
  }
  viewInfo._Ptr->m_lastNotifiedPos = pos;
  v13->m_lastNotifiedSize = size;
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  v15 = NotesManager::_SendPositionChangingInfo(this, v10, v11);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xFDBu,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v15);
  return v16;
}
