/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017A520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180037264 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1800389E0 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180053E34 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180053E34.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180179C80 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A78C (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017E30C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlGainedForActivation(
        PositionerPropertySetHelpers *a1,
        struct IApplicationView *a2,
        int a3,
        struct IApplicationView *a4)
{
  int DetailsForActivation; // ebx
  __int64 v8; // rdx
  int v10; // eax
  HWND *v11; // r9
  __int64 v12; // rdx
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  int v15; // eax
  int v16; // eax
  struct IUnknown v17; // [rsp+20h] [rbp-E0h] BYREF
  ViewSizePreferenceHelpers *v18; // [rsp+28h] [rbp-D8h] BYREF
  HWND hwnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  hwnd[1] = (HWND)-2LL;
  if ( a3 != 6 )
  {
    DetailsForActivation = CompactOverlayPositioner::ControlGainedHelper(
                             (PositionerPropertySetHelpers *)((char *)a1 - 96),
                             a2,
                             0LL);
    if ( DetailsForActivation < 0 )
    {
      v8 = 757LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
      return (unsigned int)DetailsForActivation;
    }
  }
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(a1, a4, &v17, a4);
  if ( DetailsForActivation < 0 )
  {
    v8 = 763LL;
    goto LABEL_4;
  }
  if ( ((__int64)v17.__vftable & 1) == 0 && ((__int64)v17.__vftable & 4) == 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v10 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))a4)(
            a4,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            &v18);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v12 = 768LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      return (unsigned int)DetailsForActivation;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v18,
                (struct Windows::Foundation::Collections::IPropertySet *)&v17,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)hwnd,
                v11) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(hwnd[0], 3u) == Ancestor )
      {
        v15 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2);
        if ( v15 >= 0 )
          goto LABEL_22;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x307,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)a2 + 216LL))(a2, &v17);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v12 = 778LL;
      goto LABEL_18;
    }
    if ( !LODWORD(v17.__vftable) )
    {
      v16 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, 1LL);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x30D,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v16);
    }
LABEL_22:
    if ( **((_DWORD **)a1 + 21) == 1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v20,
        (__int64)a1 + 120,
        **((_DWORD **)a1 + 21) == 1);
      v20[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v20);
    }
    DetailsForActivation = 0;
    goto LABEL_25;
  }
  return 0LL;
}
