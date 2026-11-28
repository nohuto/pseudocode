/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18035370C
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x18034E4E0 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803505C0 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180352B6C (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
      Lpcwstr = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  (void **)&spPicker.ptr_);
      if ( Lpcwstr >= 0 )
        Lpcwstr = spPicker.ptr_->SetLocationTitle(spPicker.ptr_, pszTitle[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
    }
  }
  return (unsigned int)Lpcwstr;
}
