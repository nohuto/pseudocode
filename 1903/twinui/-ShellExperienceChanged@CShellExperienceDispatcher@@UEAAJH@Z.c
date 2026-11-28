/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18007A710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18007AA00 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int viewId)
{
  CShellExperienceDispatcher *v2; // r14
  HRESULT v3; // eax
  HRESULT v4; // esi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rbx
  ICallingProcessInfo *propertySet; // rdi
  __int64 v7; // rsi
  HRESULT v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rax
  HRESULT v11; // eax
  ICallingProcessInfo *v12; // rcx
  IImmersiveWindowManager *v13; // rdx
  ICallingProcessInfo *v14; // rcx
  HRESULT v15; // eax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v20; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v21; // [rsp+48h] [rbp-19h] BYREF
  int v22; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+58h] [rbp-9h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view; // [rsp+60h] [rbp-1h] BYREF
  ICallingProcessInfo *v25; // [rsp+68h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v26; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+78h] [rbp+17h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+98h] [rbp+37h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v27 = -2LL;
  view = 0LL;
  v2 = (CShellExperienceDispatcher *)((char *)this - 176);
  v3 = CShellExperienceDispatcher::_GetViewWrapper((CShellExperienceDispatcher *)((char *)this - 176), viewId, &view);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33Bu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v3);
    v5 = view;
  }
  else
  {
    v5 = view;
    if ( !view )
    {
LABEL_26:
      v4 = 0;
      goto LABEL_27;
    }
    propertySet = 0LL;
    v26.ptr_ = 0LL;
    v22 = 0;
    viewWrapper.ptr_ = 0LL;
    if ( view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&viewWrapper) < 0
      || viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, (unsigned int *)&v22) < 0 )
    {
      ptr = viewWrapper.ptr_;
      if ( viewWrapper.ptr_ )
      {
        viewWrapper.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v7 = 0LL;
    }
    else
    {
      v7 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapper);
    }
    v20.ptr_ = 0LL;
    v4 = CoreQueryWindowService(
           v7,
           &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
           &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
           &v20);
    if ( v4 >= 0 )
    {
      v19.ptr_ = 0LL;
      string = 0LL;
      v8 = WindowsCreateStringReference(
             RuntimeClass_Windows_Foundation_Collections_ValueSet,
             0x27u,
             &hstringHeader,
             &string);
      if ( v8 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v8, v9);
        __debugbreak();
      }
      v19.ptr_ = 0LL;
      v4 = RoActivateInstance(string, &v25);
      if ( v4 >= 0 )
      {
        v10 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
            - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
        if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
          v10 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
              - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
        if ( v10 )
        {
          v4 = v25->QueryInterface(v25, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, (void **)&v19.ptr_);
          v25->Release(v25);
        }
        else
        {
          v19.ptr_ = v25;
        }
      }
      string = 0LL;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x455u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v4);
      }
      else
      {
        v21.ptr_ = 0LL;
        v11 = RoCreatePropertySetSerializer(&v21);
        v4 = v11;
        if ( v11 < 0 )
        {
          v18 = 1113;
        }
        else
        {
          v11 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, ICallingProcessInfo *, ICallingProcessInfo *))v21.ptr_->__vftable[1].Release)(
                  v21.ptr_,
                  v19.ptr_,
                  v20.ptr_);
          v4 = v11;
          if ( v11 >= 0 )
          {
            propertySet = v19.ptr_;
            v12 = 0LL;
            v19.ptr_ = 0LL;
            v26.ptr_ = propertySet;
            v13 = v21.ptr_;
            if ( v21.ptr_ )
            {
              v21.ptr_ = 0LL;
              v13->Release(v13);
              v12 = v19.ptr_;
            }
            if ( v12 )
            {
              v19.ptr_ = 0LL;
              v12->Release(v12);
            }
            v14 = v20.ptr_;
            if ( v20.ptr_ )
            {
              v20.ptr_ = 0LL;
              v14->Release(v14);
            }
            goto LABEL_22;
          }
          v18 = 1114;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    if ( v4 >= 0 )
    {
LABEL_22:
      v15 = CShellExperienceDispatcher::_NotifyListener(
              v2,
              v5,
              ShellExperienceViewState_PropertiesChanged,
              0LL,
              (Windows::Foundation::Collections::IPropertySet *)propertySet);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x4A2u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v15);
      if ( propertySet )
        propertySet->Release(propertySet);
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x342u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v4);
  }
LABEL_27:
  if ( v5 )
    v5->Release(v5);
  return (unsigned int)v4;
}
