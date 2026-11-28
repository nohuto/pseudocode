/*
 * XREFs of ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180376E68
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377330 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForModelCapability(
        CDeviceSettingsProvider *this,
        const wchar_t *pszName,
        const wchar_t *consentStatus,
        DeviceAccessConsentValue ppSetting,
        IBooleanSetting **pszName_0)
{
  IBooleanSetting **v5; // rdi
  HRESULT Instance; // ebx
  IBooleanSetting *ptr; // rax
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+50h] [rbp+18h] BYREF

  v5 = pszName_0;
  spBooleanSetting.ptr_ = 0LL;
  *pszName_0 = 0LL;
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
      Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, ppSetting == ConsentValueAllow);
      if ( Instance >= 0 )
      {
        ptr = spBooleanSetting.ptr_;
        spBooleanSetting.ptr_ = 0LL;
        *v5 = ptr;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)Instance;
}
