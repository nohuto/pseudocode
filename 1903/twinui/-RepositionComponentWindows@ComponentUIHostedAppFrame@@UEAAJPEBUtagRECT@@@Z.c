/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180333130
 * Callers:
 *     ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x180333390 (-SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x180332990 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180332A2C (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18042F5F4 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x180432F18 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        const tagRECT *position)
{
  DirectUI::Element *v4; // rcx
  HRESULT v5; // ebx
  unsigned int v6; // edx
  HRESULT v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  HRESULT v11; // eax
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+40h] [rbp-40h] BYREF
  Windows::Foundation::Rect rect; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h]
  tagRECT hostScreenRect; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v14 = -2LL;
  *(tagRECT *)&this->_nThreadMode = *position;
  SetWindowPos(
    *(HWND *)&this->gap8,
    0LL,
    0,
    0,
    position->right - position->left,
    position->bottom - position->top,
    0x254u);
  v4 = (DirectUI::Element *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::IComponentUIHostedAppFrame::IUnknown::__vftable;
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, position->right - position->left, position->bottom - position->top);
    if ( v5 < 0 )
    {
      v6 = 499;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v5);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((ComponentUIHostedAppFrame *)((char *)this - 64)) )
  {
    if ( !this->_hwnd )
    {
      v5 = -2147418113;
      v6 = 505;
      goto LABEL_4;
    }
    if ( !this->refCount_.refCount )
    {
      v5 = -2147418113;
      v6 = 508;
      goto LABEL_4;
    }
    if ( GetWindowRect(*(HWND *)&this->gap8, &hostScreenRect) )
    {
      rect.X = (float)(position->left - hostScreenRect.left);
      rect.Y = (float)(position->top - hostScreenRect.top);
      rect.Height = (float)(position->bottom - position->top);
      rect.Width = (float)(position->right - position->left);
      coreWindowSite.m_ptr = 0LL;
      v8 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> *))(*(_QWORD *)this->refCount_.refCount + 24LL))(
             this->refCount_,
             &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
             &coreWindowSite);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 519;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          v8);
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
        return v9;
      }
      v8 = ((__int64 (__fastcall *)(Windows::UI::Core::ICoreWindowSite *, Windows::Foundation::Rect *))coreWindowSite.m_ptr->put_Bounds)(
             coreWindowSite.m_ptr,
             &rect);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 520;
        goto LABEL_15;
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
    }
    v11 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(this->_hwnd, position);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Au,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v11);
      return v9;
    }
    v5 = ComponentUIHostedAppFrame::MaybeShowApp((ComponentUIHostedAppFrame *)((char *)this - 72));
    if ( v5 < 0 )
    {
      v6 = 523;
      goto LABEL_4;
    }
  }
  return 0LL;
}
