/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803564D8
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803568E0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036345C (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180363614 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x180363DD4 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        WCHAR *a2,
        unsigned __int16 **a3)
{
  bool *v6; // r9
  signed int LastError; // eax
  signed int HaveProperty; // ebx
  signed int KnownDeviceClassFriendlyName; // eax
  unsigned __int16 **v10; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 **v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v15[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( _wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", (const wchar_t *)a2) )
  {
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (unsigned int)&v14, v6);
    if ( HaveProperty < 0 )
      goto LABEL_13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (_BYTE)v14 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v15, v10);
    }
    else
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       a2,
                                       StringRawBuffer,
                                       0LL,
                                       (unsigned int)v15,
                                       v14);
    }
  }
  else
  {
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
    {
      LastError = GetLastError();
      HaveProperty = LastError;
      if ( LastError > 0 )
        HaveProperty = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_11;
    }
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v15,
                                     (const unsigned __int16 *)Buffer,
                                     0xFFFFFFFFFFFFFFFFuLL);
  }
  HaveProperty = KnownDeviceClassFriendlyName;
LABEL_11:
  if ( HaveProperty >= 0 )
  {
    v12 = *(unsigned __int16 **)v15;
    *(_QWORD *)v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    *a3 = v12;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)HaveProperty;
}
