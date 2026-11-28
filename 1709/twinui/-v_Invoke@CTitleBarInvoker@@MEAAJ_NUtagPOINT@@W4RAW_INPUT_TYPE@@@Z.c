/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180236880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180236224 (--$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1804AE3D8 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(
        CTitleBarInvoker *this,
        bool fShow,
        tagPOINT pt,
        RAW_INPUT_TYPE inputType)
{
  bool v5; // si
  int Service; // eax
  unsigned int v9; // edi
  int v10; // eax
  IEdgeUiManager *ptr; // rdi
  int v12; // edi
  IImmersiveApplication *v13; // rdx
  HRESULT v14; // eax
  unsigned int v15; // edx
  IEdgeUiManager *v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> spAppManagerPos; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  RAW_INPUT_TYPE v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = inputType;
  v5 = fShow;
  if ( fShow && !this->_fHasFullscreenApp && !TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Eu,
      "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      -2147467259);
    return 2147500037LL;
  }
  spEdgeUi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&spEdgeUi.ptr_);
  v9 = Service;
  if ( Service >= 0 )
  {
    spAppManagerPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
    v10 = IUnknown_QueryService(
            this->_spunkSite.ptr_,
            &IID_IImmersiveApplicationManager,
            &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
            (void **)&spAppManagerPos.ptr_);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x114u,
        "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v10);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
      goto LABEL_27;
    }
    spApp.ptr_ = 0LL;
    ptr = spEdgeUi.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    v12 = ptr->GetTargetApplicationFromPoint(ptr, pt, 1, &spApp.ptr_);
    v13 = this->_appWithOverlayTitlebar.ptr_;
    if ( v13 )
    {
      v5 = v5 && v13 != spApp.ptr_;
      spAppManagerPos.ptr_->SetApplicationViewPosition(spAppManagerPos.ptr_, v13, 0LL, SIAP_HIDETITLEBAR);
      *(_WORD *)&this->_fHasInvoked = 0;
      this->_fSimulate = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appWithOverlayTitlebar);
    }
    if ( v12 >= 0 && v5 )
    {
      v14 = spAppManagerPos.ptr_->SetApplicationViewPosition(spAppManagerPos.ptr_, spApp.ptr_, 0LL, SIAP_SHOWTITLEBAR);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 304;
LABEL_30:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          v14);
        goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appWithOverlayTitlebar);
      v14 = spApp.ptr_->QueryInterface(
              spApp.ptr_,
              &GUID_8b14e88b_5663_4caf_b196_c31479262831,
              (void **)&this->_appWithOverlayTitlebar.ptr_);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 305;
        goto LABEL_30;
      }
      v16 = spEdgeUi.ptr_;
      this->_fHasInvoked = 1;
      v14 = ((__int64 (__fastcall *)(IEdgeUiManager *, __int64))v16->DismissedUI)(v16, 4LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 308;
        goto LABEL_30;
      }
      EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(&v21);
    }
    else
    {
      v14 = spEdgeUi.ptr_->DismissedUI(spEdgeUi.ptr_, EUICMP_TITLEBAR, DUF_FORCEOBSERVATIONOFF);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 314;
        goto LABEL_30;
      }
    }
    v9 = 0;
LABEL_25:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x111u,
    "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    Service);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
  return v9;
}
