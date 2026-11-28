/*
 * XREFs of ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801677AC
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167260 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800622BC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180166744 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18016794C (-PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x180167BEC (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Initialize(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rcx
  void *v7; // rbx
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD v12[3]; // [rsp+28h] [rbp-40h] BYREF

  v6 = *((_QWORD *)this + 31);
  if ( v6 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 64) = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)this + 264,
              0LL) >= 0 )
  {
    StringCchCopyNW(*((char **)this + 33), 1LL, (char *)&pszDefault, 0LL);
    *((_QWORD *)this + 34) = 0LL;
  }
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)this + 312,
              0LL) >= 0 )
  {
    StringCchCopyNW(*((char **)this + 39), 1LL, (char *)&pszDefault, 0LL);
    *((_QWORD *)this + 40) = 0LL;
  }
  v7 = 0LL;
  memset(v12, 0, sizeof(v12));
  v8 = 0;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    if ( v9 )
    {
      v8 = DoesLockdownSidExist(a2, (__int64)v12);
      v7 = (void *)v12[0];
      if ( v8 >= 0 )
      {
        if ( v12[0] )
        {
          if ( *(_WORD *)v12[0] )
          {
            if ( a3 )
            {
              v10 = -1LL;
              do
                ++v10;
              while ( a3[v10] );
              if ( v10 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 312,
                       a3,
                       0xFFFFFFFFFFFFFFFFuLL);
                if ( v8 >= 0 )
                {
                  v8 = SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem(this, a3);
                  if ( v8 < 0 )
                  {
                    v8 = SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository(
                           this,
                           (const unsigned __int16 *)a2,
                           a3);
                    if ( v8 == -2147023728 )
                      v8 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v8;
}
