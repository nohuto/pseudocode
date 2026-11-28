/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E2C70
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800C6C30 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800C7A00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x1800C5EF0 (-GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, CDCompAbstractThumbnail *pChild)
{
  IDCompThumbnailChild_vtbl *v2; // rax
  __int64 (__fastcall *GetClippingVisual)(CDCompAbstractThumbnail *, IDCompositionVisual **); // rax
  HRESULT ClippingVisual; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  IDCompositionVisual *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+38h] [rbp+10h] BYREF

  v2 = (IDCompThumbnailChild_vtbl *)pChild->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable;
  spChildVisual.ptr_ = 0LL;
  GetClippingVisual = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, IDCompositionVisual **))v2->GetClippingVisual;
  if ( GetClippingVisual == CDCompAbstractThumbnail::GetClippingVisual )
    ClippingVisual = CDCompAbstractThumbnail::GetClippingVisual(pChild, &spChildVisual.ptr_);
  else
    ClippingVisual = GetClippingVisual(pChild, &spChildVisual.ptr_);
  v6 = ClippingVisual;
  if ( ClippingVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x36u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      ClippingVisual);
  }
  else
  {
    v7 = this->_spVisual.ptr_->RemoveVisual(this->_spVisual.ptr_, spChildVisual.ptr_);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x37u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7);
  }
  ptr = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v6;
}
