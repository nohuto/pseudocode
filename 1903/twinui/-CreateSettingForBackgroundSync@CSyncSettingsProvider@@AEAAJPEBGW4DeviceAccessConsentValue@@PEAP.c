/*
 * XREFs of ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180377E38
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377FB0 (-GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncSettingsProvider::CreateSettingForBackgroundSync(
        CSyncSettingsProvider *this,
        const wchar_t *pszName,
        DeviceAccessConsentValue consentStatus,
        IBooleanSetting **ppSetting)
{
  HRESULT Instance; // ebx
  IBooleanSetting *ptr; // rax
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+40h] [rbp+8h] BYREF

  *ppSetting = 0LL;
  spBooleanSetting.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_BooleanSetting,
               0LL,
               1u,
               &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
               (LPVOID *)&spBooleanSetting.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spBooleanSetting.ptr_->Init(spBooleanSetting.ptr_, pszName, pszName, pszName);
    if ( Instance >= 0 )
    {
      Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, consentStatus == ConsentValueAllow);
      if ( Instance >= 0 )
      {
        ptr = spBooleanSetting.ptr_;
        spBooleanSetting.ptr_ = 0LL;
        *ppSetting = ptr;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)Instance;
}
