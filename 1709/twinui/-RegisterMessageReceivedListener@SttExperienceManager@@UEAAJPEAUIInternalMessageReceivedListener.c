/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1804124E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1804128BC (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x180412960 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180412D54 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x180412EF8 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        SttInternal::IInternalMessageReceivedListener *listener)
{
  char v3; // r12
  unsigned __int64 v4; // rdx
  const char *v5; // r9
  _QWORD *v6; // rbx
  IMarshal *ptr; // rax
  __int64 v8; // rsi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rcx
  std::vector<StoredMessage> *p_refCount; // rsi
  HRESULT v12; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  SttInternal::IInternalMessageReceivedListener *v15; // rcx
  StoredMessage *Myfirst; // rcx
  IApplicationFrameFactory *Mylast; // rcx
  IApplicationFrameWrapper *Myend; // rcx
  StoredMessage *v20; // r14
  Microsoft::WRL::Wrappers::HString *i; // rbx
  HRESULT v22; // eax
  unsigned int v23; // esi
  SttInternal::IInternalMessageReceivedListener *v24; // rcx
  SttInternal::IInternalMessageReceivedListener *v25; // rcx
  bool v26; // zf
  SttInternal::IInternalMessageReceivedListener *v27; // rcx
  std::vector<StoredMessage> localStoredMessages; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v30; // [rsp+A0h] [rbp+8h]
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> newListener; // [rsp+A8h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B0h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> *p_m_layoutManager; // [rsp+B8h] [rbp+20h]

  newListener.ptr_ = listener;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&newListener);
  v3 = 0;
  memset(&localStoredMessages, 0, sizeof(localStoredMessages));
  p_m_layoutManager = &this->m_layoutManager;
  lpCriticalSection = (LPCRITICAL_SECTION)&this->m_layoutManager;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_layoutManager);
  try
  {
    v6 = &this->gap18;
    ptr = this->marshaller_.ptr_;
    if ( &newListener >= (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)ptr
      || *v6 > (unsigned __int64)&newListener )
    {
      if ( ptr == *(IMarshal **)&this->gapB0 )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->gap18,
          v4);
      v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->marshaller_.ptr_;
      if ( v10 )
      {
        v10->ptr_ = (IAppLayoutItem *)newListener.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      }
    }
    else
    {
      v8 = ((__int64)&newListener - *v6) >> 3;
      if ( ptr == *(IMarshal **)&this->gapB0 )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->gap18,
          v4);
      v9 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->marshaller_.ptr_;
      if ( v9 )
      {
        v9->ptr_ = *(IAppLayoutItem **)(*v6 + 8 * v8);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
      }
    }
    ++this->marshaller_.ptr_;
  }
  catch ( ... )
  {
    v30 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x321u,
            "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v5);
    v26 = &this->m_layoutManager == 0LL;
    goto LABEL_38;
  }
  if ( ((v6[1] - *v6) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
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
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x32Au,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v12);
        if ( this != (SttExperienceManager *)-208LL )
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
        v30 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                0x330u,
                "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v13);
        v26 = p_m_layoutManager == 0LL;
LABEL_38:
        if ( !v26 )
          LeaveCriticalSection(lpCriticalSection);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v27 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v27->Release(v27);
        }
        return v30;
      }
    }
  }
  if ( this != (SttExperienceManager *)-208LL )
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
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x33Du,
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
