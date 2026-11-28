/*
 * XREFs of ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DB1AC
 * Callers:
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB35C (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025BA2C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803CEA88 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::RemovePendingRedirectionUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  LSTATUS v6; // eax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147023728;
  v5 = 0LL;
  if ( *((_QWORD *)this + 35) )
  {
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v5),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 35) )
        return (unsigned int)v4;
    }
    v4 = StringCchPrintfW(
           SubKey,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
           *(_QWORD *)this);
    if ( v4 >= 0 )
    {
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2011Fu, &hkey);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v4 >= 0 )
      {
        v4 = SHDeleteValueW(hkey, L"PendingRedirectionSyncRoots", a2);
        if ( v4 >= 0 )
        {
          SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*(_QWORD *)(*((_QWORD *)this + 34) + 8 * v5) + 48LL);
        }
        RegCloseKey(hkey);
      }
      if ( (unsigned int)IsErrorNotFoundHResult(v4) )
        return 0;
    }
  }
  return (unsigned int)v4;
}
