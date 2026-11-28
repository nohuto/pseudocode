/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180047A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047370 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800479C0 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180048520 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        const wchar_t *pszEventName,
        IUnknown *pBufferUnk)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v5; // r15
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdi
  __int64 v7; // r13
  ITaskService *v8; // rbx
  _RTL_SRWLOCK *v9; // r12
  ShellExperienceView *v10; // rsi
  ShellExperienceView *v11; // r15
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  __int64 ptr_low; // r12
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v14; // rcx
  CShellExperienceDispatcher *v15; // r13
  HSTRING__ *hstr; // rsi
  unsigned __int64 v17; // rbx
  int v18; // esi
  Windows::Foundation::Collections::IPropertySet *v19; // r9
  int v20; // eax
  signed int v21; // eax
  HSTRING v22; // rbx
  Windows::Foundation::Collections::IPropertySet *v23; // rcx
  __int64 v24; // rax
  HRESULT v25; // eax
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v26; // rcx
  Windows::Storage::Streams::IBuffer *v27; // rcx
  HRESULT v28; // eax
  Windows::Foundation::Collections::IPropertySet *v29; // rcx
  HRESULT v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // r9d
  unsigned int v34; // edx
  unsigned int v35; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v39; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::Wrappers::HString eventName; // [rsp+50h] [rbp-59h] BYREF
  int v41; // [rsp+58h] [rbp-51h]
  PSRWLOCK v42; // [rsp+60h] [rbp-49h]
  CShellExperienceDispatcher *v43; // [rsp+68h] [rbp-41h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+70h] [rbp-39h]
  IUnknown *v45; // [rsp+78h] [rbp-31h]
  __int64 v46; // [rsp+80h] [rbp-29h]
  char *v47; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-19h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-1h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v46 = -2LL;
  v45 = pBufferUnk;
  v41 = viewId;
  v5 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  v43 = (CShellExperienceDispatcher *)((char *)this - 184);
  v6 = 0LL;
  viewWrapper.ptr_ = 0LL;
  v7 = ~viewId;
  v8 = 0LL;
  v39.ptr_ = 0LL;
  v9 = (_RTL_SRWLOCK *)&v5[6].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  v42 = (PSRWLOCK)((char *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >
                 + 320);
  AcquireSRWLockShared(v42);
  v47 = (char *)&v5[6].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  v10 = (ShellExperienceView *)v5[5].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Windows::Foundation::IClosable::IInspectable::IUnknown::__vftable;
  v11 = (ShellExperienceView *)v5[5].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::IShellExperienceNotification::IUnknown::__vftable;
  if ( v11 != v10 )
  {
    do
    {
      ptr = v11->_viewWrapper.ptr_;
      ptr_low = 0LL;
      LODWORD(buffer.ptr_) = 0;
      serializer.ptr_ = 0LL;
      if ( ptr->QueryInterface(ptr, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&serializer.ptr_) < 0
        || ((int (__fastcall *)(Windows::Foundation::Collections::Detail::IPropertySetSerializer *, Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *))serializer.ptr_->Serialize)(
             serializer.ptr_,
             &buffer) < 0 )
      {
        v14 = serializer.ptr_;
        if ( serializer.ptr_ )
        {
          serializer.ptr_ = 0LL;
          v14->Release(v14);
        }
      }
      else
      {
        ptr_low = SLODWORD(buffer.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
      }
      if ( ptr_low == v7 )
        break;
      ++v11;
    }
    while ( v11 != v10 );
    v9 = v42;
  }
  v15 = v43;
  if ( v11 == v43->_views._Mylast )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_21:
    eventName.hstr_ = 0LL;
    if ( !pszEventName )
      goto LABEL_26;
    v17 = -1LL;
    do
      ++v17;
    while ( pszEventName[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v18 = -2147024362;
    }
    else
    {
      WindowsDeleteString(0LL);
      eventName.hstr_ = 0LL;
      v18 = WindowsCreateString(pszEventName, v17, &eventName.hstr_);
      if ( v18 >= 0 )
      {
LABEL_26:
        v19 = 0LL;
        propertySet.ptr_ = 0LL;
        if ( !v45 )
        {
LABEL_44:
          if ( v6 )
          {
            v28 = CShellExperienceDispatcher::_NotifyListener(
                    v15,
                    v6,
                    ShellExperienceViewState_EventQueued,
                    eventName.hstr_,
                    v19);
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x35Au,
                "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperie"
                "ncedispatcher.cpp",
                v28);
            goto LABEL_47;
          }
          v32 = CShellExperienceDispatcher::_BufferQueuedEvent(v15, v41, eventName.hstr_, (IAppLayoutItem *)v19);
          v18 = v32;
          if ( v32 >= 0 )
          {
LABEL_47:
            v18 = 0;
            goto LABEL_48;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x365u,
            "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            v32);
LABEL_48:
          v29 = propertySet.ptr_;
          if ( propertySet.ptr_ )
          {
            propertySet.ptr_ = 0LL;
            v29->Release(v29);
          }
          goto LABEL_50;
        }
        buffer.ptr_ = 0LL;
        v20 = ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *, _QWORD))v45->QueryInterface)(
                v45,
                &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                &buffer,
                0LL);
        v18 = v20;
        if ( v20 < 0 )
        {
          v33 = v20;
          v34 = 846;
        }
        else
        {
          string = 0LL;
          v21 = WindowsCreateStringReference(
                  RuntimeClass_Windows_Foundation_Collections_ValueSet,
                  0x27u,
                  &hstringHeader,
                  &string);
          if ( v21 < 0 )
          {
            RaiseException(v21, 1u, 0, 0LL);
            JUMPOUT(0x18012B543LL);
          }
          v22 = string;
          v23 = propertySet.ptr_;
          if ( propertySet.ptr_ )
          {
            propertySet.ptr_ = 0LL;
            v23->Release(v23);
          }
          propertySet.ptr_ = 0LL;
          v18 = RoActivateInstance(v22, &v39);
          if ( v18 >= 0 )
          {
            v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
                - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
            if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
              v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                  - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
            if ( v24 )
            {
              v18 = v39.ptr_->QueryInterface(
                      v39.ptr_,
                      &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                      (void **)&propertySet);
              v39.ptr_->Release(v39.ptr_);
            }
            else
            {
              propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v39.ptr_;
            }
            if ( v18 >= 0 )
            {
              serializer.ptr_ = 0LL;
              v25 = RoCreatePropertySetSerializer(&serializer);
              v18 = v25;
              if ( v25 < 0 )
              {
                v35 = 851;
              }
              else
              {
                v25 = serializer.ptr_->Deserialize(serializer.ptr_, propertySet.ptr_, buffer.ptr_);
                v18 = v25;
                if ( v25 >= 0 )
                {
                  v26 = serializer.ptr_;
                  if ( serializer.ptr_ )
                  {
                    serializer.ptr_ = 0LL;
                    v26->Release(v26);
                  }
                  v27 = buffer.ptr_;
                  if ( buffer.ptr_ )
                  {
                    buffer.ptr_ = 0LL;
                    v27->Release(v27);
                  }
                  v19 = propertySet.ptr_;
                  goto LABEL_44;
                }
                v35 = 852;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v35,
                "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperie"
                "ncedispatcher.cpp",
                v25);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
LABEL_71:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&buffer);
              goto LABEL_48;
            }
          }
          v33 = v18;
          v34 = 847;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v34,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v33);
        goto LABEL_71;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x347u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v18);
LABEL_50:
    WindowsDeleteString(eventName.hstr_);
    eventName.hstr_ = 0LL;
    goto LABEL_51;
  }
  hstr = v11->_experience.hstr_;
  if ( v11->_viewWrapper.ptr_ )
  {
    v8 = (ITaskService *)v11->_viewWrapper.ptr_;
    v11->_viewWrapper.ptr_->AddRef(v11->_viewWrapper.ptr_);
    v39.ptr_ = v8;
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  if ( hstr
    || (v31 = CShellExperienceDispatcher::_InitializeExperienceId(
                v15,
                (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8),
        v18 = v31,
        v31 >= 0) )
  {
    if ( v8 )
      v8->AddRef(v8);
    v6 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8;
    viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8;
    if ( v8 )
      v8->Release(v8);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4B5u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x344u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v18);
LABEL_51:
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v18;
}
