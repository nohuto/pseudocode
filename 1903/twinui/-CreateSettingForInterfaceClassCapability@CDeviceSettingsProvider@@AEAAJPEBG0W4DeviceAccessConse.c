/*
 * XREFs of ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180376BF8
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377330 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
        CDeviceSettingsProvider *this,
        const wchar_t *pszName,
        const wchar_t *pszInterfaceClassGuid,
        DeviceAccessConsentValue consentStatus,
        IBooleanSetting **ppSetting)
{
  HRESULT Instance; // ebx
  ILocationManager *ptr; // rcx
  IBooleanSetting *v10; // rax
  unsigned int dwGPLocationDisabled; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ILocationManager> spLocationManager; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szLocationErrorBuffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  spBooleanSetting.ptr_ = 0LL;
  *ppSetting = 0LL;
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
      if ( _wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", pszInterfaceClassGuid) )
      {
        Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, consentStatus == ConsentValueAllow);
      }
      else
      {
        dwGPLocationDisabled = 0;
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
          L"DisableLocation",
          &dwGPLocationDisabled);
        if ( !dwGPLocationDisabled )
          SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
            L"DisableLocation",
            &dwGPLocationDisabled);
        spLocationManager.ptr_ = 0LL;
        if ( CoCreateInstance(
               &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
               0LL,
               4u,
               &GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
               (LPVOID *)&spLocationManager.ptr_) < 0
          || spLocationManager.ptr_->CallerCanGetPosition(spLocationManager.ptr_) < 0 )
        {
          Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, 0);
          spBooleanSetting.ptr_->SetEnabled(spBooleanSetting.ptr_, 0, dwGPLocationDisabled == 1);
          if ( !dwGPLocationDisabled
            && LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C8u, szLocationErrorBuffer, 260) )
          {
            spBooleanSetting.ptr_->SetError(spBooleanSetting.ptr_, szLocationErrorBuffer);
          }
        }
        else
        {
          Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, consentStatus == ConsentValueAllow);
        }
        ptr = spLocationManager.ptr_;
        if ( spLocationManager.ptr_ )
        {
          spLocationManager.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      if ( Instance >= 0 )
      {
        v10 = spBooleanSetting.ptr_;
        spBooleanSetting.ptr_ = 0LL;
        *ppSetting = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)Instance;
}
