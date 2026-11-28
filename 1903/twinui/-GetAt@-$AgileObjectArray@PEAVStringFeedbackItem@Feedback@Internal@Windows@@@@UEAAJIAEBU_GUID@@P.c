/*
 * XREFs of ?GetAt@?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180247760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *>::GetAt(
        AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *this,
        __int64 index,
        const _GUID *riid,
        void **ppv)
{
  Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::StringFeedbackItem *> *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> element; // [rsp+30h] [rbp+8h] BYREF

  *ppv = 0LL;
  ptr = this->m_view.ptr_;
  element.ptr_ = 0LL;
  v7 = ptr->GetAt(ptr, index, &element.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 71;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\stringfeedback\\lib\\agileobjectarray.cpp", v7);
    goto LABEL_6;
  }
  v7 = element.ptr_->QueryInterface(element.ptr_, riid, ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 72;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&element);
  return v8;
}
