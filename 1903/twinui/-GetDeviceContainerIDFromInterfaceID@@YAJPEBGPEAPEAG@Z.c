/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x18039286C
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803A0310 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const wchar_t *pszInterfaceID, wchar_t **ppszContainerID)
{
  int ObjectProperties; // ebx
  __int64 v5; // rcx
  const _DEVPROPERTY *v6; // rdx
  HRESULT v7; // eax
  wchar_t *pszStringData; // rax
  unsigned int cPropsGot; // [rsp+40h] [rbp-40h]
  const _DEVPROPERTY *pProp; // [rsp+48h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strContainerID; // [rsp+50h] [rbp-30h] BYREF
  _GUID guidContainerId; // [rsp+68h] [rbp-18h] BYREF

  if ( dword_1805D9E2C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9E2C);
    if ( dword_1805D9E2C == -1 )
    {
      Keys_6[0].Store = DEVPROP_STORE_SYSTEM;
      Keys_6[0].LocaleName = 0LL;
      Keys_6[0].Key = DEVPKEY_Device_ContainerId;
      Init_thread_footer(&dword_1805D9E2C);
    }
  }
  memset(&strContainerID, 0, sizeof(strContainerID));
  *ppszContainerID = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, pszInterfaceID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    v5 = cPropsGot;
    v6 = pProp;
    if ( cPropsGot && pProp->Type == 13 )
    {
      guidContainerId = *(_GUID *)pProp->Buffer;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strContainerID);
      strContainerID._cchStringData = -1LL;
      strContainerID._cchStringDataCapacity = -1LL;
      v7 = StringFromCLSID(&guidContainerId, &strContainerID._pszStringData);
      v6 = pProp;
      ObjectProperties = v7;
      v5 = cPropsGot;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v5, v6);
    if ( ObjectProperties >= 0 )
    {
      pszStringData = strContainerID._pszStringData;
      memset(&strContainerID, 0, sizeof(strContainerID));
      *ppszContainerID = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strContainerID);
  return (unsigned int)ObjectProperties;
}
