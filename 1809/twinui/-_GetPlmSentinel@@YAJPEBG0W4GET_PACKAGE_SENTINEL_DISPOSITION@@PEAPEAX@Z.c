/*
 * XREFs of ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180408D78
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x180149CB0 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802F5F20 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall _GetPlmSentinel(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *v6; // rdi
  int Error; // ebx
  HANDLE Event; // rax
  const WCHAR *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  const WCHAR *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  v13 = 0LL;
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (unsigned __int16 **)&v10,
            (size_t *)L"PlmSentinel_%s:%s",
            L"StreamedFileTaskCompletion",
            a2);
  if ( Error >= 0 )
  {
    v6 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v13 = v6;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  if ( Error >= 0 )
  {
    Event = CreateEventExW(0LL, v6, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)Error;
}
