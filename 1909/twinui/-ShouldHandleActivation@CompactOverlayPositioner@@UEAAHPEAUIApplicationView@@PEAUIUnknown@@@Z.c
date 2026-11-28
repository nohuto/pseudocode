/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18002E120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18001BF6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18001BF6C.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E5A4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18001E5A4.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18002F09C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x1800908F0 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180090BAC (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800CBD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180198994 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801989C0 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019CE28 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18019D0AC (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=14
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  PositionerPropertySetHelpers *v5; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v6; // r9
  unsigned int v7; // r13d
  BOOL v8; // ebx
  int v9; // eax
  int v10; // edi
  char v11; // si
  int v12; // r14d
  HRESULT v13; // eax
  int v14; // edx
  __int64 v15; // r8
  bool v16; // al
  IUnknown_vtbl *v17; // rcx
  HRESULT v18; // eax
  int v19; // edx
  __int64 v20; // r8
  IUnknown_vtbl *v21; // rcx
  HRESULT v22; // eax
  int v23; // edx
  __int64 v24; // r8
  IUnknown_vtbl *v25; // rcx
  HRESULT v26; // eax
  int v27; // edx
  __int64 v28; // r8
  IUnknown_vtbl *v29; // rcx
  int DetailsForActivation; // eax
  IUnknown_vtbl *v31; // rcx
  __int64 v32; // rcx
  CompactOverlayPositioner *v34; // rdi
  int v35; // eax
  int v36; // eax
  struct IUnknown v37; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown_vtbl *v38; // [rsp+30h] [rbp-D8h] BYREF
  IUnknown_vtbl *v39; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  CompactOverlayPositioner *v43; // [rsp+58h] [rbp-B0h]
  __int64 v44; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER v47; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v48; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER v49; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING v50; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING_HEADER v51; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING v52; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v53[40]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v54[40]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v44 = -2LL;
  v43 = this;
  v41 = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
         &v41) < 0 )
  {
LABEL_43:
    v8 = 0;
    goto LABEL_40;
  }
  LOBYTE(v39) = 0;
  v37.__vftable = (IUnknown_vtbl *)(unsigned int)v39;
  v39 = 0LL;
  v40 = 0LL;
  v7 = 0;
  v8 = 1;
  if ( !a3 )
    goto LABEL_49;
  v38 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown_vtbl **))a3->QueryInterface)(
         a3,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v38);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"shell\\inc\\positionerpropertysethelpers.h",
      (const char *)(unsigned int)v9,
      (int)v37.__vftable);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
    v12 = HIDWORD(v37.__vftable);
    v11 = (char)v37.__vftable;
    goto LABEL_28;
  }
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v37.__vftable = v38;
  if ( v38 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v38->QueryInterface + 1))(v38);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
    __debugbreak();
  }
  v16 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v37, string, v15, &v42) >= 0;
  string = 0LL;
  if ( v16 )
  {
    v11 = 1;
    v12 = v42;
  }
  v17 = v37.__vftable;
  if ( v37.__vftable )
  {
    v37.__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v17->QueryInterface + 2))(v17);
  }
  LODWORD(v40) = 0;
  v37.__vftable = v38;
  if ( v38 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v38->QueryInterface + 1))(v38);
  v48 = 0LL;
  v18 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &v47, &v48);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, v20);
LABEL_47:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
LABEL_48:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26, v27, v28);
LABEL_49:
    v12 = HIDWORD(v37.__vftable);
    v11 = (char)v37.__vftable;
    goto LABEL_29;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(&v37, v48, v20, &v40);
  v48 = 0LL;
  v21 = v37.__vftable;
  if ( v37.__vftable )
  {
    v37.__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v21->QueryInterface + 2))(v21);
  }
  HIDWORD(v40) = 0;
  v37.__vftable = v38;
  if ( v38 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v38->QueryInterface + 1))(v38);
  v50 = 0LL;
  v22 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &v49, &v50);
  if ( v22 < 0 )
    goto LABEL_47;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(&v37, v50, v24, (char *)&v40 + 4);
  v50 = 0LL;
  v25 = v37.__vftable;
  if ( v37.__vftable )
  {
    v37.__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
  }
  v39 = v38;
  if ( v38 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v38->QueryInterface + 1))(v38);
  v52 = 0LL;
  v26 = WindowsCreateStringReference(L"ViewModePreferences.CompactOverlaySizeConstraints", 0x31u, &v51, &v52);
  if ( v26 < 0 )
    goto LABEL_48;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v39, v52, v28, &v37);
  v52 = 0LL;
  v7 = (unsigned int)v37.__vftable;
  v29 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v29->QueryInterface + 2))(v29);
  }
  v5 = (PositionerPropertySetHelpers *)v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(PositionerPropertySetHelpers *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_28:
  if ( v10 < 0 )
  {
LABEL_30:
    v8 = 0;
    goto LABEL_31;
  }
LABEL_29:
  if ( !v11 || v12 != 1 )
    goto LABEL_30;
LABEL_31:
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v5,
                           (struct IApplicationView *)a3,
                           &v37,
                           v6,
                           (struct PositionerPropertySetHelpers::ViewSizePreferences *)v37.__vftable);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B2,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  if ( ((__int64)v37.__vftable & 0x10) != 0 )
    goto LABEL_43;
  if ( v8 )
  {
    LODWORD(v39) = (int)*(float *)&v40;
    HIDWORD(v39) = (int)*((float *)&v40 + 1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v53,
      (__int64)"EnterCompactOverlayModeForView");
    v53[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(v53, a2, v39, 0LL);
    v34 = v43;
    v35 = CompactOverlayPositioner::SetViewSizeConstraints((char *)v43 - 96, a2, v7);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v35);
    if ( *(float *)&v40 > 0.0 && *((float *)&v40 + 1) > 0.0 )
    {
      v36 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, IUnknown_vtbl *))(*((_QWORD *)v34 - 1) + 104LL))(
              (__int64)v34 - 8,
              a2,
              v39);
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C4,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v36);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v54,
      (__int64)v53,
      0);
    v54[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((char *)v34 + 120, v54);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v54);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v53);
  }
  else if ( !v11 )
  {
    v38 = 0LL;
    if ( (*(int (__fastcall **)(struct IApplicationView *, IUnknown_vtbl **))(*(_QWORD *)a2 + 264LL))(a2, &v38) >= 0 )
      v8 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))v38->QueryInterface + 3))(v38) == 5;
    v31 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*((void (__fastcall **)(IUnknown_vtbl *))v31->QueryInterface + 2))(v31);
    }
  }
LABEL_40:
  v32 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return v8;
}
