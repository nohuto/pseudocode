/*
 * XREFs of ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1800C6770
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800C6898 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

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
  HRESULT v16; // eax
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<IUIAnimationTransition2> spTransitionInstant; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationTransition2> spTransitionHold; // [rsp+60h] [rbp+8h] BYREF

  ptr = this->_spTransitionLibrary.ptr_;
  spTransitionInstant.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTransitionInstant);
  v11 = ptr->CreateInstantaneousVectorTransition(ptr, pValues, cDimension, &spTransitionInstant.ptr_);
  v12 = v11;
  if ( v11 < 0 )
  {
    v18 = 1581;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v11);
    goto LABEL_7;
  }
  v13 = pStoryboard;
  v11 = pStoryboard->AddTransitionAtKeyframe(pStoryboard, pVariable, spTransitionInstant.ptr_, keyFrame);
  v12 = v11;
  if ( v11 < 0 )
  {
    v18 = 1582;
    goto LABEL_10;
  }
  spTransitionHold.ptr_ = 0LL;
  v14 = this->_spTransitionLibrary.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTransitionHold);
  v15 = ((__int64 (__fastcall *)(IUIAnimationTransitionLibrary2 *, IUIAnimationTransitionLibrary2_vtbl *, Microsoft::WRL::ComPtr<IUIAnimationTransition2> *))v14->CreateConstantTransition)(
          v14,
          v14->__vftable,
          &spTransitionHold);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x631u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v15);
  }
  else
  {
    v16 = v13->AddTransitionAtKeyframe(v13, pVariable, spTransitionHold.ptr_, keyFrame);
    v12 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x632u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTransitionHold);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTransitionInstant);
  return v12;
}
