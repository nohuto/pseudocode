/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801EE3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F0294 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetScale(
        CDCompAbstractThumbnail *this,
        long double scale,
        DCompThumbnailAnimation animation)
{
  CDCompAbstractThumbnail *v5; // rsi
  int Storyboard; // edi
  IUIAnimationStoryboard2 *ptr; // rbx
  IUIAnimationStoryboard2_vtbl *v8; // rdi
  __int64 v9; // rdx
  DCompThumbnailAnimation v11; // [rsp+20h] [rbp-48h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+38h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+70h] [rbp+8h] BYREF

  v5 = (CDCompAbstractThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 24));
  spStoryboard.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v5, &spStoryboard.ptr_, animation, 0LL);
  if ( Storyboard >= 0 )
  {
    v11 = animation;
    ptr = spStoryboard.ptr_;
    Storyboard = CDCompAbstractThumbnail::_SetScale(v5, scale, scale, spStoryboard.ptr_, v11);
    if ( Storyboard >= 0 )
    {
      v8 = ptr->__vftable;
      ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
      Storyboard = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v8->Schedule)(ptr, v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch);
  return (unsigned int)Storyboard;
}
