/*
 * XREFs of ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18041C858
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x1803962A0 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801D9D1C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18041CA80 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 */

__int64 __fastcall GetMiracastDeviceInterfaceIDFromDisplayName(
        const wchar_t *pszWnfDisplayName,
        wchar_t **ppszInterfaceID)
{
  wchar_t *pszStringData; // rsi
  HMODULE Library; // rax
  HMODULE v6; // rdi
  int v7; // ebx
  FARPROC ProcAddress; // r15
  FARPROC v9; // r14
  int v10; // eax
  unsigned int ulMatchedDeviceInterfaceObjCount; // [rsp+50h] [rbp-79h] BYREF
  const _DEV_OBJECT *pMatchedDeviceInterfaceObjects; // [rsp+58h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInterfaceID; // [rsp+60h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInstanceID; // [rsp+78h] [rbp-51h] BYREF
  _DEVPROP_FILTER_EXPRESSION filter[1]; // [rsp+90h] [rbp-39h] BYREF
  wchar_t c_szMiracastDevicePrefix[16]; // [rsp+C8h] [rbp-1h] BYREF

  *ppszInterfaceID = 0LL;
  memset(&strInterfaceID, 0, sizeof(strInterfaceID));
  wcscpy(c_szMiracastDevicePrefix, L"SWD\\WIFIDIRECT\\");
  pszStringData = 0LL;
  Library = LoadLibraryExW(L"cfgmgr32.dll", 0LL, 0x800u);
  v6 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DevGetObjects");
    if ( ProcAddress && (v9 = GetProcAddress(v6, "DevFreeObjects")) != 0LL )
    {
      memset(&strDeviceInstanceID, 0, sizeof(strDeviceInstanceID));
      v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
             &strDeviceInstanceID,
             L"%s%s",
             c_szMiracastDevicePrefix,
             pszWnfDisplayName);
      if ( v7 >= 0 )
      {
        ulMatchedDeviceInterfaceObjCount = 0;
        pMatchedDeviceInterfaceObjects = 0LL;
        filter[0].Property.CompKey.Key = DEVPKEY_Device_InstanceId;
        filter[0].Operator = DEVPROP_OPERATOR_EQUALS_IGNORE_CASE;
        filter[0].Property.CompKey.Store = DEVPROP_STORE_SYSTEM;
        filter[0].Property.CompKey.LocaleName = 0LL;
        filter[0].Property.Type = 18;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&strDeviceInstanceID);
        filter[0].Property.Buffer = strDeviceInstanceID._pszStringData;
        filter[0].Property.BufferSize = 2 * LODWORD(strDeviceInstanceID._cchStringData) + 2;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _DEVPROP_FILTER_EXPRESSION *, unsigned int *, const _DEV_OBJECT **))ProcAddress)(
               1LL,
               0LL,
               0LL,
               0LL,
               1,
               filter,
               &ulMatchedDeviceInterfaceObjCount,
               &pMatchedDeviceInterfaceObjects);
        if ( v7 >= 0 )
        {
          if ( ulMatchedDeviceInterfaceObjCount )
          {
            v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                    &strInterfaceID,
                    pMatchedDeviceInterfaceObjects->pszObjectId,
                    0xFFFFFFFFFFFFFFFFuLL);
            pszStringData = strInterfaceID._pszStringData;
            v7 = v10;
          }
          else
          {
            v7 = -2147467259;
          }
        }
        if ( pMatchedDeviceInterfaceObjects )
          ((void (__fastcall *)(_QWORD))v9)(ulMatchedDeviceInterfaceObjCount);
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInstanceID);
    }
    else
    {
      v7 = -2147467259;
    }
    FreeLibrary(v6);
    if ( v7 >= 0 )
    {
      memset(&strInterfaceID, 0, sizeof(strInterfaceID));
      *ppszInterfaceID = pszStringData;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInterfaceID);
  return (unsigned int)v7;
}
