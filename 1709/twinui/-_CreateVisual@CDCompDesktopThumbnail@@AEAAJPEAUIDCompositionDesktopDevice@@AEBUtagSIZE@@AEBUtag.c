/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x18022E778
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18022CF60 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        IDCompositionDesktopDevice *pDevice,
        const tagSIZE *size,
        const tagRECT *rcSource)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spThumbnailVisual; // rdi
  int v9; // ebx
  tagRECT v10; // xmm0
  int cx; // eax
  int cy; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spChildVisual; // [rsp+40h] [rbp-29h] BYREF
  tagRECT v15; // [rsp+48h] [rbp-21h]
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+58h] [rbp-11h] BYREF

  p_spThumbnailVisual = &this->_spThumbnailVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
  v9 = pDevice->CreateVisual(pDevice, (IDCompositionVisual2 **)p_spThumbnailVisual);
  if ( v9 >= 0 )
  {
    spChildVisual.ptr_ = 0LL;
    memset_0(&tnp, 0, sizeof(tnp));
    v10 = *rcSource;
    cx = size->cx;
    *(_QWORD *)&v15.left = 0LL;
    v15.right = cx;
    cy = size->cy;
    tnp.rcSource = v10;
    v15.bottom = cy;
    tnp.dwFlags = 15;
    tnp.opacity = -1;
    tnp.rcDestination = v15;
    tnp.fVisible = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spChildVisual);
    v9 = DwmpCreateSharedThumbnailVisual(this->_hwndDest, 0LL, 1LL, &tnp, pDevice, &spChildVisual, &this->_hThumb);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual2 *, __int64))p_spThumbnailVisual->ptr_->AddVisual)(
             p_spThumbnailVisual->ptr_,
             spChildVisual.ptr_,
             1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spChildVisual);
  }
  return (unsigned int)v9;
}
