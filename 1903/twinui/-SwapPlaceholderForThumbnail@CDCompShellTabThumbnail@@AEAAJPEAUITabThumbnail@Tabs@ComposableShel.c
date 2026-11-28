/*
 * XREFs of ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801EEC08
 * Callers:
 *     wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::operator() @ 0x1801EB3F0 (wistd--__function--__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows--I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(
        CDCompShellTabThumbnail *this,
        Windows::Internal::ComposableShell::Tabs::ITabThumbnail *tabThumbnail)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  IDCompositionVisualPartnerWinRTInterop *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v11; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::UI::Composition::IVisual> compositionVisual; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Composition::IVisualCollection> visualCollection; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisualPartnerWinRTInterop> visualPartner; // [rsp+68h] [rbp+38h] BYREF

  compositionVisual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionVisual);
  v4 = tabThumbnail->get_Visual(tabThumbnail, (Windows::UI::Composition::IVisual **)&compositionVisual);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !compositionVisual.ptr_ )
    {
      v5 = -2147023728;
      goto LABEL_21;
    }
    visualPartner.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualPartner);
    v6 = this->_spThumbnailVisual.ptr_->QueryInterface(
           this->_spThumbnailVisual.ptr_,
           &GUID_26fa1c93_6db7_4e13_967e_5565c60c88ba,
           (void **)&visualPartner);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2427;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v6);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualPartner);
      goto LABEL_21;
    }
    v6 = this->_spThumbnailVisual.ptr_->RemoveAllVisuals(this->_spThumbnailVisual.ptr_);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2430;
      goto LABEL_9;
    }
    visualCollection.ptr_ = 0LL;
    ptr = visualPartner.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualCollection);
    v9 = ptr->GetVisualCollection(ptr, &visualCollection.ptr_);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = visualCollection.ptr_->InsertAtTop(visualCollection.ptr_, compositionVisual.ptr_);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( this->m_thumbnail.ptr_ != tabThumbnail )
        {
          tabThumbnail->AddRef(tabThumbnail);
          v11 = this->m_thumbnail.ptr_;
          this->m_thumbnail.ptr_ = tabThumbnail;
          if ( v11 )
            v11->Release(v11);
        }
        v5 = 0;
        goto LABEL_19;
      }
      v10 = 2434;
    }
    else
    {
      v10 = 2433;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v9);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualCollection);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x977u,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v4);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionVisual);
  return v5;
}
