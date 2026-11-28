/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1800C7E44
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x18015E628 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18022D130 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DBB0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800C6084 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800C62BC (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        IUIAnimationVariable2 **a3)
{
  IUIAnimationVariableOffset **p_spCenterPosAnimationVariable; // rsi
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> *p_spScaleAnimationVariable; // rsi
  IDCompositionScaleTransform *ptr; // rbx
  IUIAnimationVariableOffset *v8; // rcx
  IUIAnimationVariableOffset *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // esi
  IDCompositionScaleTransform *v12; // rbx
  IUIAnimationVariableOffset *v13; // rcx
  IUIAnimationVariable2 *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  IDCompositionScaleTransform *v18; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScaleTransform; // [rsp+58h] [rbp+10h] BYREF

  p_spCenterPosAnimationVariable = (IUIAnimationVariableOffset **)&this->_spCenterPosAnimationVariable;
  if ( !this->_spCenterPosAnimationVariable.ptr_ )
  {
    ptr = (IDCompositionScaleTransform *)this->_spVisual.ptr_;
    spScaleTransform.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v18 = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v8 = this->_spSecondaryOffset.ptr_;
    if ( v8 )
    {
      this->_spSecondaryOffset.ptr_ = 0LL;
      v8->Release(v8);
    }
    v9 = *p_spCenterPosAnimationVariable;
    if ( *p_spCenterPosAnimationVariable )
    {
      *p_spCenterPosAnimationVariable = 0LL;
      v9->Release(v9);
    }
    v10 = CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___(
            (long double *)this,
            (__int64)this->_ptPosition,
            a3,
            p_spCenterPosAnimationVariable,
            (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5dfff3cf470ee08ebe85a33e22793092> > >)&this->_spSecondaryOffset,
            (__int64 *)&v18);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x31Cu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spScaleTransform);
      return v11;
    }
    if ( ptr )
      ptr->Release(ptr);
  }
  p_spScaleAnimationVariable = &this->_spScaleAnimationVariable;
  if ( this->_spScaleAnimationVariable.ptr_ )
    return 0LL;
  v12 = this->_spScaleTransform.ptr_;
  spScaleTransform.ptr_ = v12;
  if ( v12 )
    v12->AddRef(v12);
  v18 = v12;
  if ( v12 )
    v12->AddRef(v12);
  v13 = this->_spSecondaryScaleOffset.ptr_;
  if ( v13 )
  {
    this->_spSecondaryScaleOffset.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = p_spScaleAnimationVariable->ptr_;
  if ( p_spScaleAnimationVariable->ptr_ )
  {
    p_spScaleAnimationVariable->ptr_ = 0LL;
    v14->Release(v14);
  }
  v15 = CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___(
          (long double *)this,
          (__int64)this->_scale,
          a3,
          (IUIAnimationVariableOffset **)&this->_spScaleAnimationVariable,
          (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5173f81e9d73b9921bf7198d814300bd> > >)&this->_spSecondaryScaleOffset,
          (__int64 *)&v18);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( v12 )
      v12->Release(v12);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x327u,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaleTransform);
  return v16;
}
