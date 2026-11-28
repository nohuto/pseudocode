/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180093D00 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180099BA0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801EE3F0 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE500 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EFB64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x180097E44 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@De.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateStoryboard(
        CDCompAbstractThumbnail *this,
        IUIAnimationStoryboard2 **ppStoryboard,
        DCompThumbnailAnimation animationType,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  IUIAnimationManager2 *ptr; // rbx
  int v8; // edi
  _GUID *v9; // rax
  CDCompAbstractThumbnail::CStoryboardExtraData *v10; // rbx
  IUIAnimationStoryboard2 *v11; // rcx
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> spExtraData; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  _BYTE v16[16]; // [rsp+48h] [rbp-20h] BYREF
  DCompThumbnailAnimation v17; // [rsp+B0h] [rbp+48h] BYREF

  v17 = animationType;
  v15 = -2LL;
  *ppStoryboard = 0LL;
  spStoryboard.ptr_ = 0LL;
  ptr = this->_spWAM.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  v8 = ptr->CreateStoryboard(ptr, &spStoryboard.ptr_);
  if ( v8 >= 0 )
  {
    v9 = this->_spDeviceManager.ptr_->GetAnimationTelemetryGuid(this->_spDeviceManager.ptr_, v16);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
      &spExtraData,
      v9,
      &v17);
    v10 = spExtraData.ptr_;
    if ( spExtraData.ptr_ )
      v8 = spStoryboard.ptr_->SetTag(spStoryboard.ptr_, spExtraData.ptr_, 0);
    else
      v8 = -2147024882;
    if ( v10 )
      v10->Release(v10);
    if ( v8 >= 0 )
    {
      if ( pHandler )
        v8 = spStoryboard.ptr_->SetStoryboardEventHandler(spStoryboard.ptr_, pHandler, 0, 0);
      if ( v8 >= 0 )
      {
        v11 = spStoryboard.ptr_;
        if ( spStoryboard.ptr_ )
        {
          spStoryboard.ptr_->AddRef(spStoryboard.ptr_);
          v11 = spStoryboard.ptr_;
        }
        *ppStoryboard = v11;
        v8 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  return (unsigned int)v8;
}
