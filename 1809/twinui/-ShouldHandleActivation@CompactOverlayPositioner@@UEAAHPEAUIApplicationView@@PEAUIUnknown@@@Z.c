/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18003FC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18003FFEC (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004AB54 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18004AB54.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18004D37C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18004D37C.c)
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x18005F4D0 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18005F614 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B08E8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18017A348 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017A374 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18017DB9C (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=12
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int v6; // r14d
  PositionerPropertySetHelpers *v7; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v8; // r9
  BOOL v9; // ebx
  int v10; // eax
  int v11; // edi
  char v12; // si
  HRESULT v13; // eax
  int v14; // edx
  __int64 v15; // r8
  bool v16; // al
  struct PositionerPropertySetHelpers::ViewSizePreferences *v17; // rcx
  HRESULT v18; // eax
  int v19; // edx
  __int64 v20; // r8
  struct PositionerPropertySetHelpers::ViewSizePreferences *v21; // rcx
  HRESULT v22; // eax
  int v23; // edx
  __int64 v24; // r8
  struct PositionerPropertySetHelpers::ViewSizePreferences *v25; // rcx
  int DetailsForActivation; // eax
  struct PositionerPropertySetHelpers::ViewSizePreferences *v27; // rcx
  __int64 v28; // rcx
  int v30; // eax
  struct PositionerPropertySetHelpers::ViewSizePreferences *v31; // [rsp+28h] [rbp-E0h] BYREF
  struct PositionerPropertySetHelpers::ViewSizePreferences *v32; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown v34; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v35[2]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER v38; // [rsp+78h] [rbp-90h] BYREF
  HSTRING v39; // [rsp+90h] [rbp-78h] BYREF
  HSTRING_HEADER v40; // [rsp+98h] [rbp-70h] BYREF
  HSTRING v41; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v42[40]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v43[40]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v35[1] = -2LL;
  v6 = 0;
  v35[0] = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, _QWORD *))a2)(
         a2,
         &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
         v35) < 0 )
  {
LABEL_38:
    v9 = 0;
    goto LABEL_35;
  }
  LOBYTE(v31) = 0;
  v34.__vftable = (IUnknown_vtbl *)(unsigned int)v31;
  v31 = 0LL;
  v33 = 0LL;
  v9 = 1;
  if ( !a3 )
    goto LABEL_43;
  v32 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct PositionerPropertySetHelpers::ViewSizePreferences **))a3->QueryInterface)(
          a3,
          &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
          &v32);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"shell\\inc\\positionerpropertysethelpers.h",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32);
    v6 = HIDWORD(v34.__vftable);
    v12 = (char)v34.__vftable;
    goto LABEL_23;
  }
  v12 = 0;
  v31 = v32;
  v11 = 0;
  if ( v32 )
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v32 + 8LL))(v32);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
    __debugbreak();
  }
  v16 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v31, string, v15, &v34) >= 0;
  string = 0LL;
  if ( v16 )
  {
    v12 = 1;
    v6 = (int)v34.__vftable;
  }
  v17 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  LODWORD(v33) = 0;
  v31 = v32;
  if ( v32 )
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v32 + 8LL))(v32);
  v39 = 0LL;
  v18 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &v38, &v39);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, v20);
LABEL_42:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
LABEL_43:
    v6 = HIDWORD(v34.__vftable);
    v12 = (char)v34.__vftable;
    goto LABEL_24;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(&v31, v39, v20, &v33);
  v39 = 0LL;
  v21 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  HIDWORD(v33) = 0;
  v31 = v32;
  if ( v32 )
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v32 + 8LL))(v32);
  v41 = 0LL;
  v22 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &v40, &v41);
  if ( v22 < 0 )
    goto LABEL_42;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(&v31, v41, v24, (char *)&v33 + 4);
  v41 = 0LL;
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v7 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(PositionerPropertySetHelpers *))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_23:
  if ( v11 < 0 )
  {
LABEL_25:
    v9 = 0;
    goto LABEL_26;
  }
LABEL_24:
  if ( !v12 || v6 != 1 )
    goto LABEL_25;
LABEL_26:
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (struct IApplicationView *)a3,
                           &v34,
                           v8,
                           v31);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x265,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  if ( ((__int64)v34.__vftable & 0x10) != 0 )
    goto LABEL_38;
  if ( v9 )
  {
    LODWORD(v31) = (int)*(float *)&v33;
    HIDWORD(v31) = (int)*((float *)&v33 + 1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v42);
    v42[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(v42, a2, v31, 0LL);
    if ( *(float *)&v33 > 0.0 && *((float *)&v33 + 1) > 0.0 )
    {
      v30 = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, struct PositionerPropertySetHelpers::ViewSizePreferences *))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              a2,
              v31);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x275,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v30);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v43);
    v43[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((char *)this + 104, v43);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v43);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v42);
  }
  else if ( !v12 )
  {
    v32 = 0LL;
    if ( (*(int (__fastcall **)(struct IApplicationView *, struct PositionerPropertySetHelpers::ViewSizePreferences **))(*(_QWORD *)a2 + 264LL))(
           a2,
           &v32) >= 0 )
      v9 = (*(__int64 (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v32 + 24LL))(v32) == 5;
    v27 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
LABEL_35:
  v28 = v35[0];
  if ( v35[0] )
  {
    v35[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v9;
}
