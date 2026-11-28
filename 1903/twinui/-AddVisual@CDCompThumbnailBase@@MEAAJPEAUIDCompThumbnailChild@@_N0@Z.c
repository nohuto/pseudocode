/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18009ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        IDCompThumbnailChild *pChild,
        bool fInsertAbove,
        IDCompThumbnailChild *pReferenceVisual)
{
  IDCompThumbnailChild_vtbl *v4; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  IDCompositionVisual *ptr; // rcx
  IDCompositionVisual *v12; // rcx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spReferenceDCompVisual; // [rsp+58h] [rbp+10h] BYREF

  v4 = pChild->__vftable;
  spChildVisual.ptr_ = 0LL;
  v8 = v4->GetClippingVisual(pChild, &spChildVisual.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x32u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v8);
    goto LABEL_6;
  }
  spReferenceDCompVisual.ptr_ = 0LL;
  if ( pReferenceVisual
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReferenceDCompVisual),
        v10 = pReferenceVisual->GetClippingVisual(pReferenceVisual, (IDCompositionVisual **)&spReferenceDCompVisual),
        v9 = v10,
        v10 < 0) )
  {
    v14 = 55;
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual *, bool))this->_spVisual.ptr_->AddVisual)(
            this->_spVisual.ptr_,
            spChildVisual.ptr_,
            fInsertAbove);
    v9 = v10;
    if ( v10 >= 0 )
      goto LABEL_4;
    v14 = 57;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v10);
LABEL_4:
  ptr = spReferenceDCompVisual.ptr_;
  if ( spReferenceDCompVisual.ptr_ )
  {
    spReferenceDCompVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_6:
  v12 = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    v12->Release(v12);
  }
  return v9;
}
