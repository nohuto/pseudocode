/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1803EA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1803EADB8 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803EAE74 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803EB2D4 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803EB494 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        SttInternal::IInternalMessageReceivedListener *listener)
{
  char v3; // r15
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *p_newListener; // rdx
  __int64 *v5; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *ptr; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  SttInternal::IInternalMessageReceivedListener *v9; // rax
  const char *v10; // r9
  std::vector<StoredMessage> *p_refCount; // rdi
  HRESULT v12; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  SttInternal::IInternalMessageReceivedListener *v15; // rcx
  StoredMessage *Myfirst; // rcx
  IApplicationFrameFactory *Mylast; // rcx
  IApplicationFrameWrapper *Myend; // rcx
  StoredMessage *v20; // rsi
  Microsoft::WRL::Wrappers::HString *i; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edi
  SttInternal::IInternalMessageReceivedListener *v24; // rcx
  SttInternal::IInternalMessageReceivedListener *v25; // rcx
  SttInternal::IInternalMessageReceivedListener *v26; // rcx
  std::vector<StoredMessage> localStoredMessages; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v29; // [rsp+90h] [rbp+8h]
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> newListener; // [rsp+98h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+A8h] [rbp+20h]

  newListener.ptr_ = listener;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&newListener);
  v3 = 0;
  memset(&localStoredMessages, 0, sizeof(localStoredMessages));
  lpCriticalSection = (LPCRITICAL_SECTION)&this->m_layoutManager;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_layoutManager);
  lock.m_ptr = (_RTL_CRITICAL_SECTION *)&this->m_layoutManager;
  try
  {
    v5 = (__int64 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::gap10;
    ptr = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)this->marshaller_.ptr_;
    if ( &newListener >= (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)ptr
      || (v7 = *v5, p_newListener = &newListener, *v5 > (unsigned __int64)&newListener) )
    {
      if ( ptr == *(Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > **)&this->gapA8 )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::gap10,
          (unsigned __int64)p_newListener);
        ptr = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)this->marshaller_.ptr_;
      }
      v9 = newListener.ptr_;
    }
    else
    {
      v8 = ((__int64)&newListener - v7) >> 3;
      if ( ptr == *(Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > **)&this->gapA8 )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::gap10,
          (unsigned __int64)&newListener);
        v7 = *v5;
        ptr = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)this->marshaller_.ptr_;
      }
      v9 = *(SttInternal::IInternalMessageReceivedListener **)(v7 + 8 * v8);
    }
    ptr->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(ptr);
    ++this->marshaller_.ptr_;
  }
  catch ( ... )
  {
    v29 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x31Fu,
            "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v10);
    goto $LN32_5;
  }
  if ( ((v5[1] - *v5) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
  {
    p_refCount = (std::vector<StoredMessage> *)&this->refCount_;
    if ( (__int64)((__int64)this->m_appFrameFactory.ptr_ - this->refCount_.refCount) / 40 )
    {
      v3 = 1;
      SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)((char *)this - 128));
      v12 = SttExperienceManager::TriggerHideAndCloseTimers((SttExperienceManager *)((char *)this - 128));
      v14 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x328u,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v12);
        if ( this != (SttExperienceManager *)-200LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_layoutManager);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v15 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v15->Release(v15);
        }
        return v14;
      }
      try
      {
        if ( &localStoredMessages != p_refCount )
        {
          Myfirst = localStoredMessages._Myfirst;
          localStoredMessages._Myfirst = p_refCount->_Myfirst;
          p_refCount->_Myfirst = Myfirst;
          Mylast = (IApplicationFrameFactory *)localStoredMessages._Mylast;
          localStoredMessages._Mylast = (StoredMessage *)this->m_appFrameFactory.ptr_;
          this->m_appFrameFactory.ptr_ = Mylast;
          Myend = (IApplicationFrameWrapper *)localStoredMessages._Myend;
          localStoredMessages._Myend = (StoredMessage *)this->m_appFrameWrapper.ptr_;
          this->m_appFrameWrapper.ptr_ = Myend;
        }
      }
      catch ( ... )
      {
        v29 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                0x32Eu,
                "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v13);
$LN32_5:
        if ( lpCriticalSection )
          LeaveCriticalSection(lpCriticalSection);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v26 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v26->Release(v26);
        }
        return v29;
      }
    }
  }
  if ( this != (SttExperienceManager *)-200LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_layoutManager);
  if ( v3 )
  {
    v20 = localStoredMessages._Mylast;
    for ( i = &localStoredMessages._Myfirst->m_sender; &i[-2] != (Microsoft::WRL::Wrappers::HString *)v20; i += 5 )
    {
      v22 = newListener.ptr_->OnMessageReceived(
              newListener.ptr_,
              i[-2].hstr_,
              i[-1].hstr_,
              i->hstr_,
              i[1].hstr_,
              (Windows::Gaming::UI::GameChatMessageOrigin)i[2].hstr_);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x33Bu,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v22);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v24 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v24->Release(v24);
        }
        return v23;
      }
    }
  }
  std::vector<StoredMessage>::_Tidy(&localStoredMessages);
  v25 = newListener.ptr_;
  if ( newListener.ptr_ )
  {
    newListener.ptr_ = 0LL;
    v25->Release(v25);
  }
  return 0LL;
}
