/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x1801EF348
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED744 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        IDCompositionDesktopDevice *pDevice,
        const tagSIZE *size,
        const tagRECT *rcSource)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spThumbnailVisual; // rdi
  int v9; // ebx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spChildVisual; // [rsp+40h] [rbp-39h] BYREF
  tagRECT v12; // [rsp+48h] [rbp-31h]
  __int64 v13; // [rsp+58h] [rbp-21h]
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+60h] [rbp-19h] BYREF

  v13 = -2LL;
  p_spThumbnailVisual = &this->_spThumbnailVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
  v9 = pDevice->CreateVisual(pDevice, (IDCompositionVisual2 **)p_spThumbnailVisual);
  if ( v9 >= 0 )
  {
    spChildVisual.ptr_ = 0LL;
    tnp.fSourceClientAreaOnly = 0;
    tnp.dwFlags = 15;
    tnp.opacity = -1;
    tnp.fVisible = 1;
    tnp.rcSource = *rcSource;
    *(_QWORD *)&v12.left = 0LL;
    *(tagSIZE *)&v12.right = *size;
    tnp.rcDestination = v12;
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
