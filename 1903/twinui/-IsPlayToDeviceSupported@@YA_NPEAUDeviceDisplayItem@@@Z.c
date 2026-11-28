/*
 * XREFs of ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18039A070
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18039AC20 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IsDisplayDeviceAllowed @ 0x180399FE8 (IsDisplayDeviceAllowed.c)
 */

char __fastcall IsPlayToDeviceSupported(DeviceDisplayItem *pDevItem)
{
  char v1; // di
  wchar_t *szID; // r15
  bool v3; // bl
  unsigned __int64 v4; // rax
  char v5; // r14
  IMMDeviceEnumerator *ptr; // rbx
  unsigned int v7; // r14d
  IMMDeviceCollection *v8; // rbx
  IMMDevice *v9; // rbx
  IMMDevice *v10; // rbx
  char v11; // bl
  Microsoft::WRL::ComPtr<IMMDeviceEnumerator> spDeviceEnumerator; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strDeviceId; // [rsp+38h] [rbp-48h] BYREF
  CPropVariant varFormFactor; // [rsp+50h] [rbp-30h] BYREF
  CPropVariant varIsBluetooth; // [rsp+68h] [rbp-18h] BYREF
  unsigned int cDevices; // [rsp+C0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> spDevice; // [rsp+C8h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spProperties; // [rsp+D0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IMMDeviceCollection> spDevices; // [rsp+D8h] [rbp+58h] BYREF

  v1 = 0;
  szID = pDevItem->szID;
  v3 = 0;
  v4 = -1LL;
  v5 = 0;
  do
    ++v4;
  while ( szID[v4] );
  if ( v4 < 8 || CompareStringOrdinal(pDevItem->szID, 5, L"uuid:", 5, 0) == 2 )
  {
LABEL_32:
    v1 = 1;
    if ( v5 )
      return v3;
    return v1;
  }
  if ( !wcsstr(szID, L"MMDEVAPI") )
  {
    if ( wcsstr(szID, L"DISPLAY") )
    {
      v5 = 1;
      v3 = IsDisplayDeviceAllowed();
    }
    goto LABEL_32;
  }
  spDeviceEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceEnumerator);
  if ( CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         (LPVOID *)&spDeviceEnumerator.ptr_) < 0 )
    goto LABEL_29;
  ptr = spDeviceEnumerator.ptr_;
  spDevices.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevices);
  if ( ptr->EnumAudioEndpoints(ptr, eRender, 1u, &spDevices.ptr_) < 0 )
    goto LABEL_28;
  if ( spDevices.ptr_->GetCount(spDevices.ptr_, &cDevices) < 0 )
    goto LABEL_28;
  v7 = 0;
  if ( !cDevices )
    goto LABEL_28;
  while ( 1 )
  {
    v8 = spDevices.ptr_;
    spDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevice);
    if ( v8->Item(v8, v7, &spDevice.ptr_) >= 0 )
      break;
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevice);
    if ( ++v7 >= cDevices )
      goto LABEL_28;
  }
  v9 = spDevice.ptr_;
  memset(&strDeviceId, 0, sizeof(strDeviceId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strDeviceId);
  strDeviceId._cchStringData = -1LL;
  strDeviceId._cchStringDataCapacity = -1LL;
  if ( v9->GetId(v9, &strDeviceId._pszStringData) < 0 || !wcsstr(szID, strDeviceId._pszStringData) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strDeviceId);
    goto LABEL_14;
  }
  v10 = spDevice.ptr_;
  spProperties.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProperties);
  if ( v10->OpenPropertyStore(v10, 0, &spProperties.ptr_) >= 0 )
  {
    varIsBluetooth.vt = 0;
    if ( spProperties.ptr_->GetValue(spProperties.ptr_, &PKEY_Endpoint_IsBluetooth, &varIsBluetooth) < 0
      || varIsBluetooth.vt != 11
      || (v11 = 1, varIsBluetooth.iVal != -1) )
    {
      v11 = 0;
    }
    varFormFactor.vt = 0;
    if ( spProperties.ptr_->GetValue(spProperties.ptr_, &PKEY_AudioEndpoint_FormFactor, &varFormFactor) >= 0
      && varFormFactor.vt == 19
      && v11
      && varFormFactor.decVal.Lo32 <= 3 )
    {
      v1 = 1;
    }
    PropVariantClear(&varFormFactor);
    PropVariantClear(&varIsBluetooth);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProperties);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strDeviceId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevice);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevices);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceEnumerator);
  return v1;
}
