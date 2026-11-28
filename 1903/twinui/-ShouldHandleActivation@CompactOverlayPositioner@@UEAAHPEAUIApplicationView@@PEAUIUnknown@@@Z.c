/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x18004C8E0 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18004CB9C (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18019A0B4 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019A0E0 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E548 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18019E7CC (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=14
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  IApplicationView *v5; // rcx
  PositionerPropertySetHelpers::ViewSizePreferences *v6; // r9
  ViewModePreferencesHelpers::CompactOverlaySizeConstraints v7; // r13d
  BOOL v8; // ebx
  HRESULT v9; // eax
  int v10; // edi
  char ptr; // si
  unsigned int ptr_high; // r14d
  HRESULT v13; // eax
  unsigned int v14; // edx
  HRESULT (__fastcall *v15)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  bool v16; // al
  IShellPositionerPriority *v17; // rcx
  HRESULT v18; // eax
  unsigned int v19; // edx
  HRESULT (__fastcall *v20)(Windows::Foundation::IPropertyValue *, float *); // r8
  IShellPositionerPriority *v21; // rcx
  HRESULT v22; // eax
  unsigned int v23; // edx
  HRESULT (__fastcall *v24)(Windows::Foundation::IPropertyValue *, float *); // r8
  IShellPositionerPriority *v25; // rcx
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT (__fastcall *v28)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  Windows::Foundation::Size v29; // rcx
  HRESULT DetailsForActivation; // eax
  bool v31; // r8
  tagSIZE v32; // rcx
  __int64 v33; // rcx
  CompactOverlayPositioner *v35; // rdi
  HRESULT v36; // eax
  HRESULT v37; // eax
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+28h] [rbp-E0h] BYREF
  tagSIZE size; // [rsp+30h] [rbp-D8h] BYREF
  Windows::Foundation::Size sizeHint; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRtView; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int name[2]; // [rsp+50h] [rbp-B8h] BYREF
  CompactOverlayPositioner *v44; // [rsp+58h] [rbp-B0h]
  __int64 v45; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER v48; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v49; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER v50; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING v51; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING_HEADER v52; // [rsp+C8h] [rbp-40h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+E0h] [rbp-28h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v54; // [rsp+228h] [rbp+120h] BYREF
  void *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v45 = -2LL;
  v44 = this;
  v42 = 0LL;
  if ( view->QueryInterface(view, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&v42) < 0 )
  {
LABEL_43:
    v8 = 0;
    goto LABEL_40;
  }
  LOBYTE(sizeHint.Width) = 0;
  priority.ptr_ = (IShellPositionerPriority *)LODWORD(sizeHint.Width);
  sizeHint = 0LL;
  winRtView.ptr_ = 0LL;
  v7 = Default;
  v8 = 1;
  if ( !propertySetUnk )
    goto LABEL_49;
  size = 0LL;
  v9 = propertySetUnk->QueryInterface(propertySetUnk, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, (void **)&size);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xB2u, "shell\\inc\\positionerpropertysethelpers.h", v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&size);
    ptr_high = HIDWORD(priority.ptr_);
    ptr = (char)priority.ptr_;
    goto LABEL_28;
  }
  v10 = 0;
  ptr = 0;
  ptr_high = 0;
  priority.ptr_ = (IShellPositionerPriority *)size;
  if ( size )
    (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&size + 8LL))(size);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException(v13, v14);
    __debugbreak();
  }
  v16 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&priority,
               string,
               v15,
               (HSTRING__ **)name) >= 0;
  string = 0LL;
  if ( v16 )
  {
    ptr = 1;
    ptr_high = name[0];
  }
  v17 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v17->Release(v17);
  }
  LODWORD(winRtView.ptr_) = 0;
  priority.ptr_ = (IShellPositionerPriority *)size;
  if ( size )
    (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&size + 8LL))(size);
  v49 = 0LL;
  v18 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &v48, &v49);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException(v18, v19);
LABEL_47:
    Microsoft::WRL::Details::RaiseException(v22, v23);
LABEL_48:
    Microsoft::WRL::Details::RaiseException(v26, v27);
LABEL_49:
    ptr_high = HIDWORD(priority.ptr_);
    ptr = (char)priority.ptr_;
    goto LABEL_29;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&priority,
    v49,
    v20,
    (float *)&winRtView);
  v49 = 0LL;
  v21 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v21->Release(v21);
  }
  HIDWORD(winRtView.ptr_) = 0;
  priority.ptr_ = (IShellPositionerPriority *)size;
  if ( size )
    (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&size + 8LL))(size);
  v51 = 0LL;
  v22 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &v50, &v51);
  if ( v22 < 0 )
    goto LABEL_47;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&priority,
    v51,
    v24,
    (float *)&winRtView.ptr_ + 1);
  v51 = 0LL;
  v25 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v25->Release(v25);
  }
  sizeHint = (Windows::Foundation::Size)size;
  if ( size )
    (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&size + 8LL))(size);
  activity.__vftable = 0LL;
  v26 = WindowsCreateStringReference(
          L"ViewModePreferences.CompactOverlaySizeConstraints",
          0x31u,
          &v52,
          (HSTRING *)&activity);
  if ( v26 < 0 )
    goto LABEL_48;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&sizeHint,
    (HSTRING__ *)activity.__vftable,
    v28,
    (HSTRING__ **)&priority);
  activity.__vftable = 0LL;
  v7 = (ViewModePreferencesHelpers::CompactOverlaySizeConstraints)priority.ptr_;
  v29 = sizeHint;
  if ( sizeHint )
  {
    sizeHint = 0LL;
    (*(void (__fastcall **)(Windows::Foundation::Size))(**(_QWORD **)&v29 + 16LL))(v29);
  }
  v5 = (IApplicationView *)size;
  if ( size )
  {
    size = 0LL;
    v5->Release(v5);
  }
LABEL_28:
  if ( v10 < 0 )
  {
LABEL_30:
    v8 = 0;
    goto LABEL_31;
  }
LABEL_29:
  if ( !ptr || ptr_high != 1 )
    goto LABEL_30;
LABEL_31:
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v5,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)&priority,
                           v6);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2B2u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      DetailsForActivation);
  if ( ((__int64)priority.ptr_ & 0x10) != 0 )
    goto LABEL_43;
  if ( v8 )
  {
    LODWORD(sizeHint.Width) = (int)*(float *)&winRtView.ptr_;
    LODWORD(sizeHint.Height) = (int)*((float *)&winRtView.ptr_ + 1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "EnterCompactOverlayModeForView",
      v31);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder,
      view,
      (tagSIZE)sizeHint,
      NewWindowLaunchDirectly);
    v35 = v44;
    v36 = CompactOverlayPositioner::SetViewSizeConstraints((CompactOverlayPositioner *)((char *)v44 - 96), view, v7);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2BFu,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v36);
    if ( *(float *)&winRtView.ptr_ > 0.0 && *((float *)&winRtView.ptr_ + 1) > 0.0 )
    {
      v37 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IWindowingEnvironmentManager> *, IApplicationView *, Windows::Foundation::Size))v35[-1].m_windowingEnvironmentManager.ptr_[13].__vftable)(
              &v35[-1].m_windowingEnvironmentManager,
              view,
              sizeHint);
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2C4u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v37);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v54,
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      0);
    v54.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&v35->m_compactOverlayManager,
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&v54);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)&v54);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder);
  }
  else if ( !ptr )
  {
    size = 0LL;
    if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&size) >= 0 )
      v8 = (*(__int64 (__fastcall **)(tagSIZE))(**(_QWORD **)&size + 24LL))(size) == 5;
    v32 = size;
    if ( size )
    {
      size = 0LL;
      (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&v32 + 16LL))(v32);
    }
  }
LABEL_40:
  v33 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v8;
}
