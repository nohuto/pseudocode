/*
 * XREFs of ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x18009802C
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
        CDCompAbstractThumbnail *this,
        unsigned int uDuration,
        const long double *pValues,
        unsigned int cDimension,
        IUIAnimationVariable2 *pVariable,
        IUIAnimationStoryboard2 *pStoryboard,
        __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *keyFrame)
{
  IUIAnimationTransitionLibrary2 *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  IUIAnimationStoryboard2 *v13; // rdi
  IUIAnimationTransitionLibrary2 *v14; // rbx
  HRESULT v15; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<IUIAnimationTransition2> spTransitionInstant; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationTransition2> spTransitionHold; // [rsp+60h] [rbp+8h] BYREF

  v20 = -2LL;
  spTransitionInstant.ptr_ = 0LL;
  ptr = this->_spTransitionLibrary.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransitionInstant);
  v11 = ptr->CreateInstantaneousVectorTransition(ptr, pValues, cDimension, &spTransitionInstant.ptr_);
  v12 = v11;
  if ( v11 < 0 )
  {
    v17 = 1597;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v11);
    goto LABEL_6;
  }
  v13 = pStoryboard;
  v11 = pStoryboard->AddTransitionAtKeyframe(pStoryboard, pVariable, spTransitionInstant.ptr_, keyFrame);
  v12 = v11;
  if ( v11 < 0 )
  {
    v17 = 1598;
    goto LABEL_9;
  }
  spTransitionHold.ptr_ = 0LL;
  v14 = this->_spTransitionLibrary.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransitionHold);
  v15 = ((__int64 (__fastcall *)(IUIAnimationTransitionLibrary2 *, IUIAnimationTransitionLibrary2_vtbl *, Microsoft::WRL::ComPtr<IUIAnimationTransition2> *))v14->CreateConstantTransition)(
          v14,
          v14->__vftable,
          &spTransitionHold);
  v12 = v15;
  if ( v15 < 0 )
  {
    v18 = 1601;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v15);
    goto LABEL_5;
  }
  v15 = v13->AddTransitionAtKeyframe(v13, pVariable, spTransitionHold.ptr_, keyFrame);
  v12 = v15;
  if ( v15 < 0 )
  {
    v18 = 1602;
    goto LABEL_12;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransitionHold);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransitionInstant);
  return v12;
}
