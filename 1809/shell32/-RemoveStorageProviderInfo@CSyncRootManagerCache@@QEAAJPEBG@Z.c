/*
 * XREFs of ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DCBDC
 * Callers:
 *     ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803DCBA0 (-RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800533E8 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18009A8FC (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DBC00 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemoveStorageProviderInfo(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  char *Ptr; // rdx
  HANDLE v9; // rcx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[260]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp+148h]
  char v14; // [rsp+250h] [rbp+150h]

  hMutex = 0LL;
  v14 = 0;
  Name[0] = 0;
  v4 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( v4 >= 0 )
    v4 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      if ( this[3].Ptr )
      {
        while ( !CStorageProviderRootsCache::IsSameIdentifier(*((const WCHAR ***)this[2].Ptr + v5), a2) )
        {
          if ( (PVOID)++v5 >= this[3].Ptr )
            goto LABEL_19;
        }
        v6 = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
               0,
               0x20119u,
               &hKey);
        v4 = v6;
        if ( v6 > 0 )
          v4 = (unsigned __int16)v6 | 0x80070000;
        if ( v4 >= 0 )
        {
          v7 = RegDeleteTreeW(hKey, a2);
          v4 = v7;
          if ( v7 > 0 )
            v4 = (unsigned __int16)v7 | 0x80070000;
          SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          RegCloseKey(hKey);
        }
        Ptr = (char *)this[3].Ptr;
        if ( v5 < (unsigned __int64)Ptr )
        {
          if ( (char *)v5 != Ptr - 1 )
          {
            memmove_0((char *)this[2].Ptr + 8 * v5, (char *)this[2].Ptr + 8 * v5 + 8, 8LL * (_QWORD)&Ptr[-v5] - 8);
            Ptr = (char *)this[3].Ptr;
          }
          this[3].Ptr = Ptr - 1;
          HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        }
      }
    }
LABEL_19:
    ReleaseSRWLockExclusive(this + 1);
  }
  v9 = hMutex;
  if ( hMutex )
  {
    if ( v14 )
    {
      ReleaseMutex(hMutex);
      v9 = hMutex;
      v14 = 0;
    }
    CloseHandle(v9);
  }
  return (unsigned int)v4;
}
