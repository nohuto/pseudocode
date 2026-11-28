/*
 * XREFs of ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6FC
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005B918 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18005BA9C (-PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18005BCE4 (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C418 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@Ass.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801CC288 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Initialize(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2,
        char *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD v10[3]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  *((_DWORD *)this + 64) = 0;
  *((_BYTE *)this + 336) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 264,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 312,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  memset(v10, 0, sizeof(v10));
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( v7 )
    {
      v6 = DoesLockdownSidExist(a2, (__int64)v10);
      if ( v6 >= 0 && v10[0] && *(_WORD *)v10[0] )
      {
        v11[0] = L"Settings";
        v11[1] = L"AllowAssignedAccess";
        v12 = 0;
        if ( LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy(
               (LockdownPolicyHelper *)v11,
               *((struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper **)this + 43)) )
        {
          *((_BYTE *)this + 336) = 1;
        }
        if ( a3 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( *(_WORD *)&a3[2 * v8] );
          if ( v8 )
          {
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)this + 312,
                   a3,
                   0xFFFFFFFFFFFFFFFFuLL);
            if ( v6 >= 0 )
            {
              v6 = SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem(this, (const WCHAR *)a3);
              if ( v6 < 0 )
              {
                v6 = SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository(
                       this,
                       (const unsigned __int16 *)a2,
                       (const unsigned __int16 *)a3);
                if ( v6 == -2147023728 )
                  v6 = 0;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v6;
}
