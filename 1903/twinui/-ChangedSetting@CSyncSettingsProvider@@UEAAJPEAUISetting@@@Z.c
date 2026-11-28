/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180377CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x180378540 (-UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, ISetting *pSetting)
{
  int updated; // ebx
  int v5; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKey; // [rsp+20h] [rbp-20h] BYREF
  int fValue; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+70h] [rbp+30h] BYREF

  spBooleanSetting.ptr_ = 0LL;
  if ( pSetting )
  {
    v5 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    fValue = 0;
    updated = v5;
    if ( v5 >= 0 )
      updated = spBooleanSetting.ptr_->GetValue(spBooleanSetting.ptr_, &fValue);
  }
  else
  {
    fValue = 0;
    updated = -2147024809;
  }
  memset(&spszKey, 0, sizeof(spszKey));
  if ( updated >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
    spszKey._cchStringData = -1LL;
    spszKey._cchStringDataCapacity = -1LL;
    updated = pSetting->GetKey(pSetting, (wchar_t **)&spszKey);
    if ( updated >= 0 )
      updated = CSyncSettingsProvider::UpdateDeviceConsent(this, (DeviceAccessConsentValue)(2 - (fValue != 0)));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)updated;
}
