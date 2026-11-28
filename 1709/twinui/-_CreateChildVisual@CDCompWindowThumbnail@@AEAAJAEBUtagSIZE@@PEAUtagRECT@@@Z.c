/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800E3290
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E33B8 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DB10 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x18022E0C0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const tagSIZE *size,
        tagRECT *prcSource)
{
  void **p_hThumb; // rsi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spChildVisual; // rdi
  unsigned int dwThumbnailFlags; // ecx
  IDCompositionVisual2 *ptr; // rcx
  __int64 result; // rax
  tagRECT v11; // xmm0
  tagRECT v12; // [rsp+40h] [rbp-19h]
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+50h] [rbp-9h] BYREF

  p_hThumb = &this->_hThumb;
  if ( this->_hThumb )
  {
    ((void (__fastcall *)(ISwitchThumbnailDeviceManager *))this->_spDeviceManager.ptr_->AddThumbnailToUnregister)(this->_spDeviceManager.ptr_);
    *p_hThumb = 0LL;
  }
  p_spChildVisual = &this->_spChildVisual;
  if ( this->_spChildVisual.ptr_ )
    ((void (__fastcall *)(IDCompositionVisual2 *))this->_spThumbnailVisual.ptr_->RemoveVisual)(this->_spThumbnailVisual.ptr_);
  memset_0(&tnp, 0, sizeof(tnp));
  *(_QWORD *)&v12.left = 0LL;
  dwThumbnailFlags = this->_dwThumbnailFlags;
  tnp.fVisible = 1;
  tnp.dwFlags = dwThumbnailFlags | 9;
  *(tagSIZE *)&v12.right = *size;
  tnp.rcDestination = v12;
  if ( prcSource )
  {
    v11 = *prcSource;
    tnp.dwFlags = dwThumbnailFlags | 0xB;
    tnp.rcSource = v11;
  }
  ptr = p_spChildVisual->ptr_;
  if ( p_spChildVisual->ptr_ )
  {
    p_spChildVisual->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  result = DwmpCreateSharedThumbnailVisual(
             this->_hwndDest,
             this->_hwndSource,
             2LL,
             &tnp,
             this->_spDevice.ptr_,
             &this->_spChildVisual,
             p_hThumb);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual2 *, __int64))this->_spThumbnailVisual.ptr_->AddVisual)(
             this->_spThumbnailVisual.ptr_,
             p_spChildVisual->ptr_,
             1LL);
  return result;
}
