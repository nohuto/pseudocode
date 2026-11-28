/*
 * XREFs of ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180383C60
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18038387C (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x180384850 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(void *pSid, wchar_t **ppszClassGuid)
{
  int v4; // ebx
  unsigned int v5; // ebx
  unsigned int *v6; // rdi
  wchar_t *pszStringData; // rcx
  wchar_t *pszUuid; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszFormattedGuid; // [rsp+28h] [rbp-38h] BYREF
  unsigned int ridsArray[4]; // [rsp+40h] [rbp-20h] BYREF

  *ppszClassGuid = 0LL;
  if ( CapabilityUtils::IsDeviceCapabilitySid(pSid) )
  {
    v5 = 0;
    v6 = ridsArray;
    do
      *v6++ = *GetSidSubAuthority(pSid, ++v5);
    while ( v5 < 4 );
    if ( UuidToStringW((const UUID *)ridsArray, &pszUuid) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      memset(&pszFormattedGuid, 0, sizeof(pszFormattedGuid));
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &pszFormattedGuid,
             (wchar_t *)L"{%s}",
             pszUuid);
      if ( v4 >= 0 )
      {
        pszStringData = pszFormattedGuid._pszStringData;
        memset(&pszFormattedGuid, 0, sizeof(pszFormattedGuid));
        *ppszClassGuid = pszStringData;
      }
      RpcStringFreeW(&pszUuid);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszFormattedGuid);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
