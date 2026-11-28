/*
 * XREFs of ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF7EC
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180099BA0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801EA6E0 (CDCompAbstractThumbnail--_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::_InitOpacityAnimationVariable(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        IUIAnimationVariable2 **a3)
{
  IUIAnimationVariableOffset **p_spOpacityAnimationVariable; // rdi
  IDCompositionEffectGroup *ptr; // rbx
  IUIAnimationVariableOffset *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  ISwitchThumbnailDeviceManager *v10; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_431669b0f75e9da5a241b23e7509963d> v12; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionEffectGroup> spVisualEffect; // [rsp+58h] [rbp+10h] BYREF

  p_spOpacityAnimationVariable = (IUIAnimationVariableOffset **)&this->_spOpacityAnimationVariable;
  if ( !this->_spOpacityAnimationVariable.ptr_ )
  {
    ptr = this->_spVisualEffect.ptr_;
    spVisualEffect.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v12.spVisualEffect.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v6 = *p_spOpacityAnimationVariable;
    if ( *p_spOpacityAnimationVariable )
    {
      *p_spOpacityAnimationVariable = 0LL;
      v6->Release(v6);
    }
    v7 = CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___(
           (long double *)this,
           (__int64)&this->_opacity,
           a3,
           p_spOpacityAnimationVariable,
           v10,
           &v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x357u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVisualEffect);
      return v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVisualEffect);
  }
  return 0LL;
}
