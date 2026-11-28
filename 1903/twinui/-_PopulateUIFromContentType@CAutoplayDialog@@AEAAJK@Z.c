/*
 * XREFs of ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x180178108
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180177F50 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentType(CAutoplayDialog *this, unsigned int dwContentType)
{
  int v2; // esi
  unsigned int v3; // ebx
  int Instance; // edi
  Microsoft::WRL::ComPtr<IAutoplayContentHandler> spContentHandler; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = dwContentType;
  if ( ((dwContentType - 3) & 0xFFFFFFFD) == 0 )
  {
    v3 = 1;
    v2 = 1;
  }
  spContentHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContentHandler);
  Instance = CoCreateInstance(
               &CLSID_AutoplayContentHandler,
               0LL,
               3u,
               &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
               (LPVOID *)&spContentHandler.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spContentHandler.ptr_->Initialize(spContentHandler.ptr_, v3, this->_pszDeviceIDAlt);
    if ( Instance >= 0 )
      Instance = CAutoplayDialog::_PopulateUIFromContentHandler(this, spContentHandler.ptr_, v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContentHandler);
  return (unsigned int)Instance;
}
