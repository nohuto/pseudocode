/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180376A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1803779B8 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, ISetting *pSetting)
{
  int v4; // ebx
  int v5; // eax
  int v6; // r15d
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  const wchar_t *v9; // rcx
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rax
  const wchar_t *Id; // r8
  const wchar_t *v12; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKey; // [rsp+20h] [rbp-20h] BYREF
  int fValue; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+80h] [rbp+40h] BYREF

  spBooleanSetting.ptr_ = 0LL;
  if ( pSetting )
  {
    v5 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    fValue = 0;
    v4 = v5;
    if ( v5 >= 0 )
      v4 = spBooleanSetting.ptr_->GetValue(spBooleanSetting.ptr_, &fValue);
  }
  else
  {
    fValue = 0;
    v4 = -2147024809;
  }
  memset(&spszKey, 0, sizeof(spszKey));
  if ( v4 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
    spszKey._cchStringData = -1LL;
    spszKey._cchStringDataCapacity = -1LL;
    v4 = pSetting->GetKey(pSetting, (wchar_t **)&spszKey);
    if ( v4 >= 0 )
    {
      v6 = -(fValue != 0);
      v7 = 0LL;
      if ( this->_spCapabilities._celem )
      {
        v8 = 0LL;
        do
        {
          v9 = this->_spCapabilities._parray[v7];
          if ( v9 && !_wcsicmp(v9, spszKey._pszStringData) )
          {
            pDeviceAndConsentList = this->_pDeviceAndConsentList;
            if ( pDeviceAndConsentList[v8].Type )
            {
              Id = pDeviceAndConsentList[v8].Id;
              v12 = 0LL;
            }
            else
            {
              Id = 0LL;
              v12 = pDeviceAndConsentList[v8].Id;
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v12, Id, (DeviceAccessConsentValue)(v6 + 2));
          }
          ++v7;
          ++v8;
        }
        while ( v7 < this->_spCapabilities._celem );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)v4;
}
