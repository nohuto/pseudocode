/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180366890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1803663A0 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18048DF2C (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x180491768 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        const tagRECT *position)
{
  DirectUI::Element *v4; // rcx
  HRESULT v5; // ebx
  unsigned int v6; // edx
  unsigned int v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+40h] [rbp-40h] BYREF
  Windows::Foundation::Rect rect; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  tagRECT hostScreenRect; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v15 = -2LL;
  SetWindowPos(
    *(HWND *)&this->gap8,
    0LL,
    0,
    0,
    position->right - position->left,
    position->bottom - position->top,
    0x254u);
  v4 = (DirectUI::Element *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::IComponentUIHostedAppFrame::IUnknown::__vftable;
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, position->right - position->left, position->bottom - position->top);
    if ( v5 < 0 )
    {
      v6 = 452;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v5);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  if ( ComponentUIHostedAppFrame::IsApplicationTerminated((ComponentUIHostedAppFrame *)((char *)this - 64)) )
    return 0LL;
  if ( !this->_hwnd )
  {
    v8 = 458;
LABEL_9:
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      -2147418113);
    return (unsigned int)v5;
  }
  if ( !this->refCount_.refCount )
  {
    v8 = 461;
    goto LABEL_9;
  }
  if ( GetWindowRect(*(HWND *)&this->gap8, &hostScreenRect) )
  {
    rect.X = (float)(position->left - hostScreenRect.left);
    rect.Y = (float)(position->top - hostScreenRect.top);
    rect.Height = (float)(position->bottom - position->top);
    rect.Width = (float)(position->right - position->left);
    coreWindowSite.m_ptr = 0LL;
    v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> *))(*(_QWORD *)this->refCount_.refCount + 24LL))(
           this->refCount_,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &coreWindowSite);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v9);
      v10 = v5;
      v11 = 472;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v10);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
      return (unsigned int)v5;
    }
    v12 = ((__int64 (__fastcall *)(Windows::UI::Core::ICoreWindowSite *, Windows::Foundation::Rect *))coreWindowSite.m_ptr->put_Bounds)(
            coreWindowSite.m_ptr,
            &rect);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v11 = 473;
      goto LABEL_17;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
  }
  v5 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(this->_hwnd, position);
  if ( v5 < 0 )
  {
    v6 = 475;
    goto LABEL_4;
  }
  return 0LL;
}
