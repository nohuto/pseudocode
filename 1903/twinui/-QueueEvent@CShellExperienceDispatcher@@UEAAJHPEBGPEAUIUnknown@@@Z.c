/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18007ABE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180113AFC (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        const wchar_t *pszEventName,
        IUnknown *pBufferUnk)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v5; // r12
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdi
  __int64 v7; // r13
  ICallingProcessInfo *v8; // rbx
  _RTL_SRWLOCK *v9; // r15
  ShellExperienceView *v10; // rsi
  ShellExperienceView *v11; // r12
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  __int64 ptr_low; // r15
  CShellExperienceDispatcher *v14; // r13
  HSTRING__ *hstr; // rsi
  unsigned __int64 v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // esi
  Windows::Foundation::Collections::IPropertySet *v19; // r9
  HRESULT v20; // eax
  Windows::Foundation::Collections::IPropertySet *v21; // rcx
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v23; // rcx
  int v24; // eax
  HRESULT v25; // eax
  unsigned int v26; // edx
  HSTRING v27; // rbx
  Windows::Foundation::Collections::IPropertySet *v28; // rcx
  __int64 v29; // rax
  HRESULT v30; // eax
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v31; // rcx
  Windows::Storage::Streams::IBuffer *v32; // rcx
  HRESULT v33; // eax
  HRESULT v34; // r9d
  unsigned int v35; // edx
  unsigned int v36; // edx
  HRESULT v37; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::HString eventName; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v42; // [rsp+50h] [rbp-59h] BYREF
  int v43; // [rsp+58h] [rbp-51h]
  _RTL_SRWLOCK *v44; // [rsp+60h] [rbp-49h]
  CShellExperienceDispatcher *v45; // [rsp+68h] [rbp-41h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+70h] [rbp-39h]
  IUnknown *v47; // [rsp+78h] [rbp-31h]
  __int64 v48; // [rsp+80h] [rbp-29h]
  _RTL_SRWLOCK *v49; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-19h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-1h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v48 = -2LL;
  v47 = pBufferUnk;
  v43 = viewId;
  v5 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  v45 = (CShellExperienceDispatcher *)((char *)this - 176);
  v6 = 0LL;
  viewWrapper.ptr_ = 0LL;
  v7 = ~viewId;
  v8 = 0LL;
  v42.ptr_ = 0LL;
  v9 = (_RTL_SRWLOCK *)((char *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >
                      + 304);
  v44 = v9;
  AcquireSRWLockShared(v9);
  v49 = v9;
  v10 = (ShellExperienceView *)v5[6].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization::IInspectable::IUnknown::__vftable;
  v11 = (ShellExperienceView *)v5[6].Windows::Internal::Shell::Experience::IShellExperienceDispatcher::IInspectable::IUnknown::__vftable;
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
        v23 = serializer.ptr_;
        if ( serializer.ptr_ )
        {
          serializer.ptr_ = 0LL;
          v23->Release(v23);
        }
      }
      else
      {
        ptr_low = SLODWORD(buffer.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
      }
      if ( ptr_low == v7 )
        break;
      ++v11;
    }
    while ( v11 != v10 );
    v9 = v44;
  }
  v14 = v45;
  if ( v11 == v45->_views._Mylast )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
LABEL_18:
    eventName.hstr_ = 0LL;
    if ( pszEventName )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( pszEventName[v16] );
      if ( v16 > 0xFFFFFFFF )
      {
        v18 = -2147024362;
        goto LABEL_60;
      }
      WindowsDeleteString(0LL);
      eventName.hstr_ = 0LL;
      v17 = WindowsCreateString(pszEventName, v16, &eventName.hstr_);
    }
    else
    {
      v17 = Microsoft::WRL::Wrappers::HString::Set(&eventName, pszStatus, 0);
    }
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = 0LL;
      propertySet.ptr_ = 0LL;
      if ( !v47 )
      {
LABEL_25:
        if ( v6 )
        {
          v20 = CShellExperienceDispatcher::_NotifyListener(
                  v14,
                  v6,
                  ShellExperienceViewState_EventQueued,
                  eventName.hstr_,
                  v19);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x365u,
              "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              v20);
          goto LABEL_28;
        }
        v37 = CShellExperienceDispatcher::_BufferQueuedEvent(v14, v43, eventName.hstr_, v19);
        v18 = v37;
        if ( v37 >= 0 )
        {
LABEL_28:
          v18 = 0;
          goto LABEL_29;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x370u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v37);
LABEL_29:
        v21 = propertySet.ptr_;
        if ( propertySet.ptr_ )
        {
          propertySet.ptr_ = 0LL;
          v21->Release(v21);
        }
        goto LABEL_31;
      }
      buffer.ptr_ = 0LL;
      v24 = ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *, _QWORD))v47->QueryInterface)(
              v47,
              &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
              &buffer,
              0LL);
      v18 = v24;
      if ( v24 < 0 )
      {
        v34 = v24;
        v35 = 857;
      }
      else
      {
        string = 0LL;
        v25 = WindowsCreateStringReference(
                RuntimeClass_Windows_Foundation_Collections_ValueSet,
                0x27u,
                &hstringHeader,
                &string);
        if ( v25 < 0 )
        {
          Microsoft::WRL::Details::RaiseException(v25, v26);
          __debugbreak();
        }
        v27 = string;
        v28 = propertySet.ptr_;
        if ( propertySet.ptr_ )
        {
          propertySet.ptr_ = 0LL;
          v28->Release(v28);
        }
        propertySet.ptr_ = 0LL;
        v18 = RoActivateInstance(v27, &v42);
        if ( v18 >= 0 )
        {
          v29 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
              - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
          if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
            v29 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
          if ( v29 )
          {
            v18 = v42.ptr_->QueryInterface(v42.ptr_, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, (void **)&propertySet);
            v42.ptr_->Release(v42.ptr_);
          }
          else
          {
            propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v42.ptr_;
          }
          if ( v18 >= 0 )
          {
            serializer.ptr_ = 0LL;
            v30 = RoCreatePropertySetSerializer(&serializer);
            v18 = v30;
            if ( v30 < 0 )
            {
              v36 = 862;
            }
            else
            {
              v30 = serializer.ptr_->Deserialize(serializer.ptr_, propertySet.ptr_, buffer.ptr_);
              v18 = v30;
              if ( v30 >= 0 )
              {
                v31 = serializer.ptr_;
                if ( serializer.ptr_ )
                {
                  serializer.ptr_ = 0LL;
                  v31->Release(v31);
                }
                v32 = buffer.ptr_;
                if ( buffer.ptr_ )
                {
                  buffer.ptr_ = 0LL;
                  v32->Release(v32);
                }
                v19 = propertySet.ptr_;
                goto LABEL_25;
              }
              v36 = 863;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v36,
              "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
LABEL_70:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&buffer);
            goto LABEL_29;
          }
        }
        v34 = v18;
        v35 = 858;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v34);
      goto LABEL_70;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x352u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v18);
LABEL_31:
    WindowsDeleteString(eventName.hstr_);
    eventName.hstr_ = 0LL;
    goto LABEL_32;
  }
  hstr = v11->_experience.hstr_;
  if ( v11->_viewWrapper.ptr_ )
  {
    v8 = (ICallingProcessInfo *)v11->_viewWrapper.ptr_;
    v11->_viewWrapper.ptr_->AddRef(v11->_viewWrapper.ptr_);
    v42.ptr_ = v8;
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  if ( hstr
    || (v33 = CShellExperienceDispatcher::_InitializeExperienceId(
                v14,
                (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8),
        v18 = v33,
        v33 >= 0) )
  {
    if ( v8 )
      v8->AddRef(v8);
    v6 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8;
    viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v8;
    if ( v8 )
      v8->Release(v8);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4BFu,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v33);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x34Fu,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v18);
LABEL_32:
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v18;
}
