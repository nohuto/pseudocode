/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801F0528
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07F8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1801F04B0 (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        DCompThumbnailFrame *this,
        IDCompositionVisual *objectWithValue,
        HRESULT (__fastcall *method)(IDCompositionVisual *this, IDCompositionAnimation *),
        IUIAnimationVariable2 *value,
        int dimensionIndex,
        float scale,
        float offset)
{
  IDCompositionDesktopDevice *ptr; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<CMessageNotificationHolder> *v15; // rax
  IDCompositionAnimation *v16; // rdx
  __int64 v17; // rbx
  CDCompositionVariableTransformer *v18; // rcx
  HRESULT v19; // r9d
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> result; // [rsp+20h] [rbp-40h] BYREF
  IDCompositionAnimation *v22[2]; // [rsp+28h] [rbp-38h] BYREF
  IDCompositionAnimation *animationTransformers[2]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::ScopeExitFn<<lambda_e1b6b570f3688fe001edf0d5836a41fb> > releaseAnimations; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompositionAnimation> animation; // [rsp+90h] [rbp+30h] BYREF

  v22[1] = (IDCompositionAnimation *)-2LL;
  animation.ptr_ = 0LL;
  animationTransformers[0] = 0LL;
  animationTransformers[1] = 0LL;
  releaseAnimations.m_exitFunctor.animationTransformers = (IDCompositionAnimation *(*)[2])animationTransformers;
  releaseAnimations.m_shouldRun = 1;
  ptr = this->m_device.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&animation);
  v12 = ptr->CreateAnimation(ptr, &animation.ptr_);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 231;
LABEL_13:
    v19 = v12;
    goto LABEL_14;
  }
  v12 = this->m_device.ptr_->CreateAnimation(this->m_device.ptr_, &animationTransformers[1 - dimensionIndex]);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 232;
    goto LABEL_13;
  }
  v22[0] = animation.ptr_;
  v15 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&result,
          v22,
          &scale,
          &offset);
  v16 = (IDCompositionAnimation *)v15->ptr_;
  v15->ptr_ = 0LL;
  v17 = dimensionIndex;
  animationTransformers[dimensionIndex] = v16;
  v18 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v18->Release(v18);
    v16 = animationTransformers[v17];
  }
  if ( !v16 )
  {
    v13 = -2147024882;
    v19 = -2147024882;
    v14 = 235;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v19);
    goto LABEL_15;
  }
  v12 = value->GetVectorCurve(value, animationTransformers, 2u);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 237;
    goto LABEL_13;
  }
  v12 = method(objectWithValue, animation.ptr_);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 239;
    goto LABEL_13;
  }
LABEL_15:
  SafeRelease<IShellItemArray>((IQueryAssociations **)animationTransformers);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&animationTransformers[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&animation);
  return v13;
}
