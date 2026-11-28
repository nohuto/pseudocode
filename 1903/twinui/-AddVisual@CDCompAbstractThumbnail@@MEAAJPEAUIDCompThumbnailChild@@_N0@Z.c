/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x180099E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801E9E44 (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        IDCompThumbnailChild *pChild,
        bool fInsertAbove,
        IDCompThumbnailChild *pReferenceVisual)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  IDCompositionVisual *ptr; // rcx
  IDCompositionVisual *v11; // rcx
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spReferenceDCompVisual; // [rsp+68h] [rbp+10h] BYREF

  v15 = -2LL;
  spChildVisual.ptr_ = 0LL;
  v7 = pChild->GetClippingVisual(pChild, (IDCompositionVisual **)&spChildVisual);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAEu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v7);
    goto LABEL_8;
  }
  spReferenceDCompVisual.ptr_ = 0LL;
  if ( pReferenceVisual )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReferenceDCompVisual);
    v9 = pReferenceVisual->GetClippingVisual(pReferenceVisual, (IDCompositionVisual **)&spReferenceDCompVisual);
    v8 = v9;
    if ( v9 < 0 )
    {
      v13 = 179;
      goto LABEL_15;
    }
  }
  else if ( fInsertAbove )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
      (Microsoft::WRL::ComPtr<IUnknown> *)&spReferenceDCompVisual,
      (const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *)&this->_spThumbnailVisual);
  }
  v9 = this->_spCenteredVisual.ptr_->AddVisual(
         this->_spCenteredVisual.ptr_,
         spChildVisual.ptr_,
         fInsertAbove,
         spReferenceDCompVisual.ptr_);
  v8 = v9;
  if ( v9 >= 0 )
    goto LABEL_6;
  v13 = 187;
LABEL_15:
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v9);
LABEL_6:
  ptr = spReferenceDCompVisual.ptr_;
  if ( spReferenceDCompVisual.ptr_ )
  {
    spReferenceDCompVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_8:
  v11 = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    ((void (__fastcall *)(IDCompositionVisual *, IDCompositionVisual_vtbl *))v11->Release)(v11, v11->__vftable);
  }
  return v8;
}
