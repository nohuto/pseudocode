/*
 * XREFs of ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005B918
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CC570 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCE70 (-get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18005B340 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18005B78C (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C0E8 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     GetTemporarySingleAppSid @ 0x18007D778 (GetTemporarySingleAppSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AB4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6FC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v2; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v3; // rcx
  unsigned int v4; // ebx
  int SingleAppInfo; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v11[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v13; // [rsp+70h] [rbp+10h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v14; // [rsp+78h] [rbp+18h]

  if ( !*((_BYTE *)this + 337) )
  {
    v2 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
    v14 = v2;
    if ( v2 )
      v2 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v2);
    std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset((char *)this + 344, v2);
    v3 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)*((_QWORD *)this + 43);
    if ( !v3 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x142,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
        (const char *)0x8007000ELL,
        -2);
      return v4;
    }
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    memset(v11, 0, 24);
    SingleAppInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
                      v3,
                      (__int64)&v8,
                      (__int64)v11,
                      &v13);
    v4 = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v7 = 325LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
        (const char *)(unsigned int)SingleAppInfo,
        -2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
      return v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v8);
    if ( !v9 )
    {
      SingleAppInfo = GetTemporarySingleAppSid(&v8);
      v4 = SingleAppInfo;
      if ( SingleAppInfo < 0 )
      {
        v7 = 328LL;
        goto LABEL_14;
      }
    }
    SingleAppInfo = SystemSettings::DataModel::CLockdownAppSetting::Initialize(this, v8, v11[0]);
    v4 = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v7 = 330LL;
      goto LABEL_14;
    }
    *((_BYTE *)this + 337) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  }
  return 0LL;
}
