/*
 * XREFs of ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18009AD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::RemoveVisual(CDCompAbstractThumbnail *this, IDCompThumbnailChild *pChild)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  IDCompositionVisual *ptr; // rcx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+48h] [rbp+10h] BYREF

  spChildVisual.ptr_ = 0LL;
  v3 = pChild->GetClippingVisual(pChild, (IDCompositionVisual **)&spChildVisual);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 193;
  }
  else
  {
    v3 = this->_spCenteredVisual.ptr_->RemoveVisual(this->_spCenteredVisual.ptr_, spChildVisual.ptr_);
    v4 = v3;
    if ( v3 >= 0 )
      goto LABEL_3;
    v7 = 194;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v3);
LABEL_3:
  ptr = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
