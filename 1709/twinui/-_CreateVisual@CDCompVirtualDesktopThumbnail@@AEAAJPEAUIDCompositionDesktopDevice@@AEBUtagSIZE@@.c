/*
 * XREFs of ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@@Z @ 0x18022E8AC
 * Callers:
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18022D008 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::_CreateVisual(
        CDCompVirtualDesktopThumbnail *this,
        IDCompositionDesktopDevice *pDevice,
        IDCompositionVisual2 *a3)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spThumbnailVisual; // r14
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spChildVisual; // [rsp+50h] [rbp+18h] BYREF

  spChildVisual.ptr_ = a3;
  p_spThumbnailVisual = &this->_spThumbnailVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
  v6 = pDevice->CreateVisual(pDevice, (IDCompositionVisual2 **)p_spThumbnailVisual);
  v7 = v6;
  if ( v6 >= 0 )
  {
    spChildVisual.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spChildVisual);
    v8 = DwmpCreateSharedVirtualDesktopVisual(this->_hwndDest, pDevice, &spChildVisual, &this->_hThumb);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual2 *, __int64))p_spThumbnailVisual->ptr_->AddVisual)(
             p_spThumbnailVisual->ptr_,
             spChildVisual.ptr_,
             1LL);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x9B3u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9B2u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spChildVisual);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9B0u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v6);
  }
  return v7;
}
