/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x180376F38
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377330 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x180383D68 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180383F20 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1803846D0 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        CDeviceSettingsProvider *this,
        const wchar_t *pszInterfaceClassGuid,
        wchar_t **ppszName)
{
  signed int LastError; // eax
  signed int HaveProperty; // ebx
  HRESULT KnownDeviceClassFriendlyName; // eax
  const wchar_t *StringRawBuffer; // rax
  wchar_t *pszStringData; // rax
  bool fIsSensitiveGUID; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR szCapabilityBuffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *ppszName = 0LL;
  memset(&spszName, 0, sizeof(spszName));
  if ( _wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", pszInterfaceClassGuid) )
  {
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(pszInterfaceClassGuid, 2u, &fIsSensitiveGUID);
    if ( HaveProperty < 0 )
      goto LABEL_13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
    spszName._cchStringData = -1LL;
    spszName._cchStringDataCapacity = -1LL;
    if ( fIsSensitiveGUID )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName(
                                       pszInterfaceClassGuid,
                                       &spszName._pszStringData);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this->_strPackageSid._hstring, 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       pszInterfaceClassGuid,
                                       StringRawBuffer,
                                       0,
                                       &spszName._pszStringData);
    }
  }
  else
  {
    if ( !LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C6u, szCapabilityBuffer, 260) )
    {
      LastError = GetLastError();
      HaveProperty = LastError;
      if ( LastError > 0 )
        HaveProperty = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_11;
    }
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     &spszName,
                                     szCapabilityBuffer,
                                     0xFFFFFFFFFFFFFFFFuLL);
  }
  HaveProperty = KnownDeviceClassFriendlyName;
LABEL_11:
  if ( HaveProperty >= 0 )
  {
    pszStringData = spszName._pszStringData;
    memset(&spszName, 0, sizeof(spszName));
    *ppszName = pszStringData;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
  return (unsigned int)HaveProperty;
}
