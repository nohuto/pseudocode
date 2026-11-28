/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18019AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18019A0B4 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x18019C298 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlGainedForActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // ebx
  unsigned int v8; // edx
  HRESULT v10; // eax
  unsigned int v11; // edx
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // edx
  int appAlreadyShowingInSwitchers; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *sourceWindow[2]; // [rsp+30h] [rbp-D0h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  sourceWindow[1] = (HWND__ *)-2LL;
  if ( oldPositionerType == SPT_COMPACTOVERLAY
    || (DetailsForActivation = CompactOverlayPositioner::ControlGainedHelper(
                                 (CompactOverlayPositioner *)((char *)this - 96),
                                 view,
                                 0LL),
        DetailsForActivation >= 0) )
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             (IApplicationView *)this,
                             propertySetUnk,
                             (PositionerPropertySetHelpers::ActivationPropertyFlags *)&appAlreadyShowingInSwitchers,
                             (PositionerPropertySetHelpers::ViewSizePreferences *)propertySetUnk);
    if ( DetailsForActivation < 0 )
    {
      v8 = 758;
      goto LABEL_4;
    }
    if ( (appAlreadyShowingInSwitchers & 1) != 0 || (appAlreadyShowingInSwitchers & 4) != 0 )
      return 0LL;
    propertySet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
    v10 = propertySetUnk->QueryInterface(
            propertySetUnk,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            (void **)&propertySet);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v11 = 763;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
      return (unsigned int)DetailsForActivation;
    }
    if ( ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
           propertySet.ptr_,
           (APPLICATION_VIEW_SIZE_PREFERENCE *)&appAlreadyShowingInSwitchers,
           sourceWindow) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(sourceWindow[0], 3u) == Ancestor )
      {
        v14 = view->SwitchTo(view);
        if ( v14 >= 0 )
          goto LABEL_22;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x302u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v14);
      }
    }
    v10 = view->GetShowInSwitchers(view, &appAlreadyShowingInSwitchers);
    DetailsForActivation = v10;
    if ( v10 < 0 )
    {
      v11 = 773;
      goto LABEL_18;
    }
    if ( !appAlreadyShowingInSwitchers )
    {
      v15 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x308u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v15);
    }
LABEL_22:
    if ( this->m_sizeHints._Myhead->_Next == (std::_List_node<ViewSizePair,void *> *)1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &activity,
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->m_compactOverlayManager,
        this->m_sizeHints._Myhead->_Next == (std::_List_node<ViewSizePair,void *> *)1);
      activity.__vftable = (OverlayModeTelemetry::EnterCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v16);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&activity);
    }
    DetailsForActivation = 0;
    goto LABEL_25;
  }
  v8 = 752;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    DetailsForActivation);
  return (unsigned int)DetailsForActivation;
}
