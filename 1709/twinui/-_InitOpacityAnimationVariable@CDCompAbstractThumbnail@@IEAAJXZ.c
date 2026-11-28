/*
 * XREFs of ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022ECC0
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C81A0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DBB0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___ @ 0x18022AB30 (CDCompAbstractThumbnail--_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___.c)
 */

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
  ISwitchThumbnailDeviceManager *v10; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionEffectGroup> spVisualEffect; // [rsp+40h] [rbp+8h] BYREF
  CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> v13; // [rsp+48h] [rbp+10h] BYREF

  p_spOpacityAnimationVariable = (IUIAnimationVariableOffset **)&this->_spOpacityAnimationVariable;
  if ( !this->_spOpacityAnimationVariable.ptr_ )
  {
    ptr = this->_spVisualEffect.ptr_;
    spVisualEffect.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v13.spVisualEffect.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v6 = *p_spOpacityAnimationVariable;
    if ( *p_spOpacityAnimationVariable )
    {
      *p_spOpacityAnimationVariable = 0LL;
      v6->Release(v6);
    }
    v7 = CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___(
           (long double *)this,
           (__int64)&this->_opacity,
           a3,
           p_spOpacityAnimationVariable,
           v10,
           &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x347u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVisualEffect);
      return v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVisualEffect);
  }
  return 0LL;
}
