/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1801F9770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801F5934 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x1801F90CC (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801F9320 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(CTitleBarInvoker *this, bool fShow, tagPOINT pt, unsigned int inputType)
{
  bool v6; // si
  int Service; // eax
  unsigned int v10; // edi
  int v11; // eax
  IEdgeUiManager *ptr; // rdi
  int v13; // edi
  IImmersiveApplication *v14; // rdx
  HRESULT v15; // eax
  unsigned int v16; // edx
  IEdgeUiManager *v17; // rcx
  unsigned __int64 v18; // rdx
  wil::details::static_lazy<EdgeTelemetry> *v19; // rcx
  wil::details::static_lazy<EdgeTelemetry> *v20; // rcx
  EdgeTelemetry *v21; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> spAppManagerPos; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v6 = fShow;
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUi);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&spEdgeUi.ptr_);
  v10 = Service;
  if ( Service >= 0 )
  {
    spAppManagerPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManagerPos);
    v11 = IUnknown_QueryService(
            this->_spunkSite.ptr_,
            &IID_IImmersiveApplicationManager,
            &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
            (void **)&spAppManagerPos.ptr_);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x114u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v11);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManagerPos);
      goto LABEL_28;
    }
    spApp.ptr_ = 0LL;
    ptr = spEdgeUi.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    v13 = ptr->GetTargetApplicationFromPoint(ptr, pt, 1, &spApp.ptr_);
    v14 = this->_appWithOverlayTitlebar.ptr_;
    if ( v14 )
    {
      v6 = v6 && v14 != spApp.ptr_;
      spAppManagerPos.ptr_->SetApplicationViewPosition(spAppManagerPos.ptr_, v14, 0LL, SIAP_HIDETITLEBAR);
      *(_WORD *)&this->_fHasInvoked = 0;
      this->_fSimulate = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appWithOverlayTitlebar);
    }
    if ( v13 >= 0 && v6 )
    {
      v15 = spAppManagerPos.ptr_->SetApplicationViewPosition(spAppManagerPos.ptr_, spApp.ptr_, 0LL, SIAP_SHOWTITLEBAR);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 304;
LABEL_31:
        wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v15);
        goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appWithOverlayTitlebar);
      v15 = spApp.ptr_->QueryInterface(
              spApp.ptr_,
              &GUID_8b14e88b_5663_4caf_b196_c31479262831,
              (void **)&this->_appWithOverlayTitlebar.ptr_);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 305;
        goto LABEL_31;
      }
      v17 = spEdgeUi.ptr_;
      this->_fHasInvoked = 1;
      v15 = ((__int64 (__fastcall *)(IEdgeUiManager *, __int64))v17->DismissedUI)(v17, 4LL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 308;
        goto LABEL_31;
      }
      if ( EdgeTelemetry::IsEnabled(v19, v18) )
      {
        wil::details::static_lazy<EdgeTelemetry>::get(
          v20,
          (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        EdgeTelemetry::EdgeUiInvokeTitleBar_(v21, inputType);
      }
    }
    else
    {
      v15 = spEdgeUi.ptr_->DismissedUI(spEdgeUi.ptr_, EUICMP_TITLEBAR, DUF_FORCEOBSERVATIONOFF);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 314;
        goto LABEL_31;
      }
    }
    v10 = 0;
LABEL_26:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x111u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", Service);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUi);
  return v10;
}
