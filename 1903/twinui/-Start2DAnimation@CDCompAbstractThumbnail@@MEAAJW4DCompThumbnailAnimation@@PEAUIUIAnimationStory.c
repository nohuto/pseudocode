/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801EEF0C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF7EC (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF8E4 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F0010 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v6; // rdi
  HRESULT inited; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  IUIAnimationVariable2 *v10; // rcx
  unsigned int v11; // ebx
  HRESULT Storyboard; // eax
  unsigned int v13; // edx
  IUIAnimationStoryboard2 *ptr; // rbx
  IUIAnimationStoryboard2 v15; // rdi
  __int64 v16; // rdx
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+60h] [rbp+8h] BYREF

  v6 = (CDCompAbstractThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 24));
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v6);
  v8 = retaddr;
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v6);
    v8 = retaddr;
    if ( inited < 0 )
    {
      v9 = 660;
      goto LABEL_5;
    }
    spStoryboard.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v6, &spStoryboard.ptr_, animation, pHandler);
    v11 = Storyboard;
    if ( Storyboard >= 0 )
    {
      ptr = spStoryboard.ptr_;
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        v6,
        animation,
        TATT_SCALE_2D,
        spStoryboard.ptr_,
        (IUIAnimationVariable2 *)this->_spDevice.ptr_);
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        v6,
        animation,
        TATT_OPACITY,
        ptr,
        this->_spScaleAnimationVariable.ptr_);
      v15.__vftable = ptr->__vftable;
      ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
      Storyboard = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v15.Schedule)(ptr, v16, 0LL);
      v11 = Storyboard;
      if ( Storyboard >= 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
        goto LABEL_14;
      }
      v13 = 671;
    }
    else
    {
      v13 = 668;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Storyboard);
    goto LABEL_13;
  }
  v9 = 659;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(v8, v9, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", inited);
  v10 = this->_spScaleAnimationVariable.ptr_;
  if ( v10 )
  {
    this->_spScaleAnimationVariable.ptr_ = 0LL;
    v10->Release(v10);
  }
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v6);
  v11 = -2147024882;
LABEL_14:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch);
  return v11;
}
