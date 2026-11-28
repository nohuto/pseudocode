/*
 * XREFs of ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x180334408
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000EE30 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CFD8 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x18031543C (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_MoveToBand(NotesManager *this, ZBID zband)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HWND__ *m_notesBackgroundHwnd; // rdx
  IPrivilegedPresentationOperations *ptr; // rcx
  HRESULT v7; // eax
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r14
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // esi
  HRESULT v13; // eax
  NotesManager::_HandleMainWindowRestore::__l4::<lambda_f886ebb2803557f8455e9e91aa14db7a> functor; // [rsp+38h] [rbp-28h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+70h] [rbp+10h] BYREF

  memset(&viewInfos, 0, sizeof(viewInfos));
  functor.__this = this;
  functor.viewInfos = &viewInfos;
  v3 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(&functor);
  v4 = v3;
  if ( v3 >= 0 )
  {
    m_notesBackgroundHwnd = this->m_notesBackgroundHwnd;
    if ( m_notesBackgroundHwnd )
    {
      ptr = this->m_privilegedPresentationOperations.ptr_;
      if ( ptr )
      {
        v7 = ptr->SetWindowBand(ptr, m_notesBackgroundHwnd, 0LL, 13u);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1568u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7);
      }
    }
    Mylast = viewInfos._Mylast;
    Myfirst = viewInfos._Myfirst;
    if ( (unsigned __int64)(viewInfos._Mylast - viewInfos._Myfirst) > 1 )
    {
      while ( Myfirst != Mylast )
      {
        v10 = Myfirst->_Ptr->m_frameWrapper.ptr_->SetWindowBand(Myfirst->_Ptr->m_frameWrapper.ptr_, 13u);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x156Fu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10);
        ntUserViewWrapper.ptr_ = 0LL;
        v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                &Myfirst->_Ptr->m_view,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&ntUserViewWrapper);
        v12 = v11;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1572u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
        if ( !v12 )
        {
          v13 = ntUserViewWrapper.ptr_->SetWindowBand(ntUserViewWrapper.ptr_, 13u);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x1575u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
        ++Myfirst;
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1563u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
  return v4;
}
