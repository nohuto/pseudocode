/*
 * XREFs of ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180423B88
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x180165408 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803163C0 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall _GetPlmSentinel(
        const wchar_t *pszPsmKey,
        const wchar_t *phSentinel,
        GET_PACKAGE_SENTINEL_DISPOSITION pszSentinelType,
        void **a4)
{
  wchar_t *pszStringData; // rdi
  int Error; // ebx
  HANDLE Event; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v10; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSentinelName; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  memset(&spszSentinelName, 0, sizeof(spszSentinelName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSentinelName);
  pszStringData = 0LL;
  memset(&v10, 0, sizeof(v10));
  spszSentinelName._cchStringData = -1LL;
  spszSentinelName._cchStringDataCapacity = -1LL;
  spszSentinelName._pszStringData = 0LL;
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v10,
            (wchar_t *)L"PlmSentinel_%s:%s",
            L"StreamedFileTaskCompletion",
            phSentinel);
  if ( Error >= 0 )
  {
    pszStringData = v10._pszStringData;
    memset(&v10, 0, sizeof(v10));
    spszSentinelName._pszStringData = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
  if ( Error >= 0 )
  {
    Event = CreateEventExW(0LL, pszStringData, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSentinelName);
  return (unsigned int)Error;
}
