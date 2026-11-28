/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026BEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18026F324 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::CreateAndShow(
        CImmersiveOpenWithUI *this,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *hwndOwner,
        const wchar_t *pszFileName,
        IMMERSIVE_OPENWITH_FLAGS flags)
{
  Microsoft::WRL::ComPtr<ILaunchSourceViewSizePreference> *p_spSourceViewSizePreference; // rsi
  Microsoft::WRL::ComPtr<ILaunchSourceViewSizePreference> *v6; // rcx
  HRESULT result; // eax

  p_spSourceViewSizePreference = &this->_spSourceViewSizePreference;
  v6 = &this->_spSourceViewSizePreference;
  if ( (flags & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v6);
    result = SHCreateItemFromParsingName(
               pszFileName,
               0LL,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&p_spSourceViewSizePreference->ptr_);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v6);
    result = SHSimpleItemFromAttributes(
               pszFileName,
               0x80u,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&p_spSourceViewSizePreference->ptr_);
  }
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSourceAppUserModelId);
    result = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)p_spSourceViewSizePreference->ptr_,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&this->_spSourceAppUserModelId.ptr_);
    if ( result >= 0 )
    {
      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = hwndOwner;
      LODWORD(this->_spszDefaultProgId._pszStringData) = flags;
      return CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)((char *)this - 24));
    }
  }
  return result;
}
