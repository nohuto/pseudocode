/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x18038447C
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180383F20 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        const wchar_t *pszDeviceInterfaceClassGuid,
        const _DEVPROPKEY *devPropKey,
        bool *pfDeviceBooleanValue)
{
  __int64 v4; // rcx
  int ObjectProperties; // ebx

  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  *pfDeviceBooleanValue = 0;
  if ( dword_1805D9E20 > *(_DWORD *)(v4 + 64) )
  {
    Init_thread_header(&dword_1805D9E20);
    if ( dword_1805D9E20 == -1 )
    {
      s_rgDeviceInstanceIdKeys[0].Store = DEVPROP_STORE_SYSTEM;
      s_rgDeviceInstanceIdKeys[0].LocaleName = 0LL;
      s_rgDeviceInstanceIdKeys[0].Key = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_1805D9E20);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, pszDeviceInterfaceClassGuid, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
