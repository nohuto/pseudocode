/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF5B4 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetTilt(
        CDCompAbstractThumbnail *this,
        long double tiltAngle,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v7; // r14
  int Storyboard; // edi
  ICallingProcessInfo *ptr; // rbx
  ICallingProcessInfo_vtbl *v10; // rdi
  const _GUID *v11; // rdx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+48h] [rbp-39h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+50h] [rbp-31h] BYREF
  long double finalValues[5]; // [rsp+68h] [rbp-19h] BYREF

  batch.spThis.ptr_ = (IUnknown *)-2LL;
  v7 = (CDCompAbstractThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&batch.batcher,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  Storyboard = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(v7);
  if ( Storyboard >= 0 )
  {
    v13.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v7, (IUIAnimationStoryboard2 **)&v13, animation, pHandler);
    if ( Storyboard >= 0 )
    {
      *(_OWORD *)&finalValues[1] = _xmm;
      finalValues[3] = 0.0;
      finalValues[4] = tiltAngle;
      ptr = v13.ptr_;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v7,
                     (unsigned int)animation,
                     260LL,
                     (IUIAnimationStoryboard2 *)v13.ptr_,
                     this->_spCenterPosAnimationVariable.ptr_,
                     &finalValues[1],
                     4u);
      if ( Storyboard >= 0 )
      {
        v10 = ptr->__vftable;
        ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
        Storyboard = v10[3].QueryInterface(ptr, v11, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    if ( Storyboard >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this[-1]._opacity + 96LL))(
        *(_QWORD *)&this[-1]._opacity,
        0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch.batcher._spAnimationCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch.batcher);
  return (unsigned int)Storyboard;
}
