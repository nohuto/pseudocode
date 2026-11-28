/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18009B180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, IDCompThumbnailChild *pChild)
{
  IDCompThumbnailChild_vtbl *v2; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IDCompositionVisual *ptr; // rcx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+38h] [rbp+10h] BYREF

  v2 = pChild->__vftable;
  spChildVisual.ptr_ = 0LL;
  v4 = v2->GetClippingVisual(pChild, &spChildVisual.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 63;
  }
  else
  {
    v4 = this->_spVisual.ptr_->RemoveVisual(this->_spVisual.ptr_, spChildVisual.ptr_);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_3;
    v8 = 64;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v4);
LABEL_3:
  ptr = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
