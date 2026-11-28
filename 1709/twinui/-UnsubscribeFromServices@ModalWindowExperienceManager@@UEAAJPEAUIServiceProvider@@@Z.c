/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802DD360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006D734 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18006D908 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18015F68C (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180165354 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 *     ??4?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802D59EC (--4-$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1802E16B4 (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802E1E58 (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        IServiceProvider *__formal)
{
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v4; // r9
  _RTL_CRITICAL_SECTION *p_m_viewDispatcher; // rsi
  IImmersiveSessionIdleDetector *ptr; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  unsigned int ptr_high; // r13d
  __int64 v11; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Myfirst; // rcx
  std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> *p_m_csViews; // rdi
  __int64 v14; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v15; // r9
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v16; // rsi
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> viewDispatcher; // [rsp+28h] [rbp-49h] BYREF
  std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> rgViews; // [rsp+30h] [rbp-41h] BYREF
  float v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *v24; // [rsp+88h] [rbp+17h]
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService> holographicViewTransitionNotificationService; // [rsp+D8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> sessionIdleDetector; // [rsp+E8h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+F0h] [rbp+7Fh] BYREF

  v22 = -2LL;
  lock.m_ptr = (_RTL_CRITICAL_SECTION *)&rgViews._List._Mysize;
  *(_OWORD *)&rgViews._List._Mysize = 0LL;
  rgViews._List._Mysize = (unsigned __int64)std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
                                              (std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> > *)this,
                                              0LL,
                                              0LL);
  memset(&rgViews._Vec._Mylast, 0, 24);
  v21 = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&rgViews._List._Mysize,
    8uLL,
    v3,
    v4);
  rgViews._List._Myhead = 0LL;
  viewDispatcher.ptr_ = 0LL;
  layoutManager.ptr_ = 0LL;
  sessionIdleDetector.ptr_ = 0LL;
  holographicViewTransitionNotificationService.ptr_ = 0LL;
  p_m_viewDispatcher = (_RTL_CRITICAL_SECTION *)&this->m_viewDispatcher;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
  v24 = &this->m_viewDispatcher;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&rgViews,
    (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&this->gapD8);
  ptr = this->m_sessionIdleDetector.ptr_;
  Microsoft::WRL::ComPtr<IApplicationFrameFactory>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationFrameFactory> *)&viewDispatcher,
    (const Microsoft::WRL::ComPtr<IApplicationFrameFactory> *)&this->m_rgViews._Vec);
  v7 = *(_DWORD *)&this->gap18;
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&layoutManager,
    (const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&this->m_frameEventsCookie);
  v8 = *((_DWORD *)&this->gap18 + 1);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    &sessionIdleDetector,
    (const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&this->m_sessionIdleCookie);
  v9 = (unsigned int)this->marshaller_.ptr_;
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&holographicViewTransitionNotificationService,
    (const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&this->m_rgViews._Vec._Myend);
  ptr_high = HIDWORD(this->marshaller_.ptr_);
  v11 = *(_QWORD *)&this->gapD8;
  if ( v11 )
  {
    *(_QWORD *)&this->gapD8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  this->m_sessionIdleDetector.ptr_ = 0LL;
  Myfirst = this->m_rgViews._Vec._Myfirst;
  if ( Myfirst )
  {
    this->m_rgViews._Vec._Myfirst = 0LL;
    ((void (__fastcall *)(std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *))Myfirst->_Ptr->_Myval.first)(Myfirst);
  }
  *(_DWORD *)&this->gap18 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_frameEventsCookie);
  *((_DWORD *)&this->gap18 + 1) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sessionIdleCookie);
  LODWORD(this->marshaller_.ptr_) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_rgViews._Vec._Myend);
  HIDWORD(this->marshaller_.ptr_) = 0;
  p_m_csViews = (std::unordered_map<__int64,std::shared_ptr<ViewInfoAuto>> *)&this->m_csViews;
  if ( &rgViews._List._Mysize != (unsigned __int64 *)p_m_csViews )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
      p_m_csViews,
      (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&rgViews._List._Mysize);
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(&p_m_csViews->_List);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      p_m_csViews,
      8uLL,
      v14,
      v15);
  }
  if ( p_m_viewDispatcher )
    LeaveCriticalSection(p_m_viewDispatcher);
  if ( sessionIdleDetector.ptr_ && v9 )
    sessionIdleDetector.ptr_->Unregister(sessionIdleDetector.ptr_, v9);
  if ( layoutManager.ptr_ && v8 )
    layoutManager.ptr_->UnregisterForLayoutChanges(layoutManager.ptr_, v8);
  v16 = viewDispatcher.ptr_;
  if ( viewDispatcher.ptr_ && v7 )
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *, _QWORD))viewDispatcher.ptr_->RegisterForViewEvents)(
      viewDispatcher.ptr_,
      v7);
  if ( holographicViewTransitionNotificationService.ptr_ && ptr_high )
    holographicViewTransitionNotificationService.ptr_->Unregister(
      holographicViewTransitionNotificationService.ptr_,
      ptr_high);
  Myhead = rgViews._List._Myhead;
  if ( rgViews._List._Myhead )
    ((void (__fastcall *)(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *, IImmersiveSessionIdleDetector *))rgViews._List._Myhead->_Next[1]._Myval.first)(
      rgViews._List._Myhead,
      ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&holographicViewTransitionNotificationService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  if ( v16 )
  {
    viewDispatcher.ptr_ = 0LL;
    v16->Release(v16);
  }
  if ( Myhead )
  {
    rgViews._List._Myhead = 0LL;
    ((void (__fastcall *)(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *))Myhead->_Next->_Myval.first)(Myhead);
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&rgViews._Vec._Mylast);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&rgViews._List._Mysize);
  operator delete((void *)rgViews._List._Mysize);
  return 0LL;
}
