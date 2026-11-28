/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF8E4
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F0294 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___ @ 0x1800978F8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___ @ 0x180097B6C (CDCompAbstractThumbnail--_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        IUIAnimationVariable2 **a3)
{
  IUIAnimationVariableOffset **p_spCenterPosAnimationVariable; // rsi
  IDCompositionScaleTransform *ptr; // rbx
  IUIAnimationVariable2 **v6; // r8
  IUIAnimationVariableOffset *v7; // rcx
  IUIAnimationVariableOffset *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> *p_spScaleAnimationVariable; // rsi
  IDCompositionScaleTransform *v13; // rbx
  IUIAnimationVariableOffset *v14; // rcx
  IUIAnimationVariable2 *v15; // rcx
  HRESULT v16; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScaleTransform; // [rsp+68h] [rbp+28h] BYREF

  p_spCenterPosAnimationVariable = (IUIAnimationVariableOffset **)&this->_spCenterPosAnimationVariable;
  if ( !this->_spCenterPosAnimationVariable.ptr_ )
  {
    spScaleTransform.ptr_ = (IDCompositionScaleTransform *)this->_spVisual.ptr_;
    ptr = spScaleTransform.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spScaleTransform);
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v7 = this->_spSecondaryOffset.ptr_;
    if ( v7 )
    {
      this->_spSecondaryOffset.ptr_ = 0LL;
      v7->Release(v7);
    }
    v8 = *p_spCenterPosAnimationVariable;
    if ( *p_spCenterPosAnimationVariable )
    {
      *p_spCenterPosAnimationVariable = 0LL;
      v8->Release(v8);
    }
    v9 = CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___(
           (long double *)this,
           (__int64)this->_ptPosition,
           v6,
           p_spCenterPosAnimationVariable,
           (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_efee72acaf0dba6150c858cd203af4d5> > >)&this->_spSecondaryOffset,
           (__int64 *)&v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x32Cu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spScaleTransform);
      return v10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spScaleTransform);
  }
  p_spScaleAnimationVariable = &this->_spScaleAnimationVariable;
  if ( !this->_spScaleAnimationVariable.ptr_ )
  {
    v13 = this->_spScaleTransform.ptr_;
    spScaleTransform.ptr_ = v13;
    if ( v13 )
      v13->AddRef(v13);
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v13;
    if ( v13 )
      v13->AddRef(v13);
    v14 = this->_spSecondaryScaleOffset.ptr_;
    if ( v14 )
    {
      this->_spSecondaryScaleOffset.ptr_ = 0LL;
      v14->Release(v14);
    }
    v15 = p_spScaleAnimationVariable->ptr_;
    if ( p_spScaleAnimationVariable->ptr_ )
    {
      p_spScaleAnimationVariable->ptr_ = 0LL;
      v15->Release(v15);
    }
    v16 = CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___(
            (long double *)this,
            (__int64)this->_scale,
            a3,
            (IUIAnimationVariableOffset **)&this->_spScaleAnimationVariable,
            (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_97a9b8fb81117b9ae52b4f5522c9dec0> > >)&this->_spSecondaryScaleOffset,
            (__int64 *)&v18);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x337u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaleTransform);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScaleTransform);
  }
  return 0LL;
}
