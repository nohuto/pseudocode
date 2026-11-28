/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18031F73C
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x180319F70 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18031C260 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x18031EAD4 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_SetPickerLocationTitle(
        CAppInstanceView *this,
        Windows::Internal::String *strTitle,
        bool a3)
{
  int Lpcwstr; // ebx
  const wchar_t *pszTitle[3]; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPicker; // [rsp+58h] [rbp+20h] BYREF

  pszTitle[1] = (const wchar_t *)-2LL;
  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible(this) )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(strTitle, pszTitle);
    if ( Lpcwstr >= 0 )
    {
      spPicker.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
      Lpcwstr = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  (void **)&spPicker.ptr_);
      if ( Lpcwstr >= 0 )
        Lpcwstr = spPicker.ptr_->SetLocationTitle(spPicker.ptr_, pszTitle[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
    }
  }
  return (unsigned int)Lpcwstr;
}
