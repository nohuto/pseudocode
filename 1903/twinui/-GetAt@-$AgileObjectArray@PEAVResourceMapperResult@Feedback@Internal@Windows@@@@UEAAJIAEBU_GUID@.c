/*
 * XREFs of ?GetAt@?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802476B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::GetAt(
        AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *> *this,
        __int64 index,
        const _GUID *riid,
        void **ppv)
{
  Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Windows::Internal::Feedback::IResourceMapperResult *v10; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IResourceMapperResult> element; // [rsp+30h] [rbp+8h] BYREF

  *ppv = 0LL;
  ptr = this->m_view.ptr_;
  element.ptr_ = 0LL;
  v7 = ptr->GetAt(ptr, index, &element.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = element.ptr_->QueryInterface(element.ptr_, riid, ppv);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v9 = 72;
  }
  else
  {
    v9 = 71;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\stringfeedback\\lib\\agileobjectarray.cpp", v7);
LABEL_6:
  v10 = element.ptr_;
  if ( element.ptr_ )
  {
    element.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v8;
}
