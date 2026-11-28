/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801EF1C8
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE790 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801EEE50 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const tagSIZE *size,
        tagRECT *prcSource)
{
  void **p_hThumb; // rsi
  unsigned int dwThumbnailFlags; // ecx
  tagRECT v8; // xmm0
  __int64 result; // rax
  tagRECT v10; // [rsp+40h] [rbp-19h]
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+50h] [rbp-9h] BYREF

  p_hThumb = &this->_hThumb;
  if ( this->_hThumb )
  {
    ((void (__fastcall *)(ISwitchThumbnailDeviceManager *))this->_spDeviceManager.ptr_->AddThumbnailToUnregister)(this->_spDeviceManager.ptr_);
    *p_hThumb = 0LL;
  }
  if ( this->_spChildVisual.ptr_ )
    ((void (__fastcall *)(IDCompositionVisual2 *))this->_spThumbnailVisual.ptr_->RemoveVisual)(this->_spThumbnailVisual.ptr_);
  *(_QWORD *)&v10.left = 0LL;
  dwThumbnailFlags = this->_dwThumbnailFlags;
  tnp.dwFlags = dwThumbnailFlags | 9;
  *(tagSIZE *)&v10.right = *size;
  tnp.fVisible = 1;
  memset(&tnp.rcSource, 0, 17);
  tnp.rcDestination = v10;
  if ( prcSource )
  {
    v8 = *prcSource;
    tnp.dwFlags = dwThumbnailFlags | 0xB;
    tnp.rcSource = v8;
  }
  tnp.fSourceClientAreaOnly = (dwThumbnailFlags & 0x10) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spChildVisual);
  result = DwmpCreateSharedThumbnailVisual(
             this->_hwndDest,
             this->_hwndSource,
             2LL,
             &tnp,
             this->_spDevice.ptr_,
             &this->_spChildVisual,
             p_hThumb);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual2 *, __int64, _QWORD))this->_spThumbnailVisual.ptr_->AddVisual)(
             this->_spThumbnailVisual.ptr_,
             this->_spChildVisual.ptr_,
             1LL,
             0LL);
  return result;
}
