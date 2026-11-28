/*
 * XREFs of ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180236710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180228628 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1804AE3D8 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_HitCornerOrEdge(CTitleBarInvoker *this, tagPOINT pt, bool __formal)
{
  int Service; // eax
  unsigned int v7; // edi
  IEdgeUiManager *ptr; // rdi
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spAppUnused; // [rsp+58h] [rbp+20h] BYREF

  if ( this->_fHasFullscreenApp || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode() )
  {
    spEdgeUi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                (void **)&spEdgeUi.ptr_);
    v7 = Service;
    if ( Service >= 0 )
    {
      IUnknown_GetScaleFactor(this->_spunkSite.ptr_, &this->_scaleFactor);
      spAppUnused.ptr_ = 0LL;
      ptr = spEdgeUi.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppUnused);
      v9 = ptr->GetTargetApplicationFromPoint(ptr, pt, 1, &spAppUnused.ptr_);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x14Bu, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppUnused);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x146u,
        "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        Service);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x142u,
      "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
