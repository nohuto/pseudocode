/*
 * XREFs of ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x1803AF018
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SharingUI::_EnsureTileFactory(SharingUI *this)
{
  HRESULT result; // eax
  Microsoft::WRL::ComPtr<IExtensionListTileFactory> *ppv; // rdi
  __int64 *ptr; // rdi
  __int64 v5; // rbx

  result = 0;
  ppv = &this->_spTileFactory;
  if ( !this->_spTileFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)ppv);
    result = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)&ppv->ptr_);
    if ( result >= 0 )
    {
      ptr = (__int64 *)ppv->ptr_;
      v5 = *ptr;
      DirectUI::Element::GetElementScaleFactor(this);
      return (*(__int64 (__fastcall **)(__int64 *))(v5 + 32))(ptr);
    }
  }
  return result;
}
