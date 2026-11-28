/*
 * XREFs of ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F43C
 * Callers:
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A1140 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18006E45C (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18006E894 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18006F278 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     GetTemporarySingleAppSid @ 0x18009F5E8 (GetTemporarySingleAppSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5A0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801A12C0 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::InitializeFromAAManager(__int64 **this)
{
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v2; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v3; // rcx
  unsigned int v4; // ebx
  int SingleAppInfo; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  _QWORD v11[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v13; // [rsp+70h] [rbp+10h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v14; // [rsp+78h] [rbp+18h]

  if ( !*((_BYTE *)this + 304) )
  {
    v2 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
    v14 = v2;
    if ( v2 )
      v2 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v2);
    std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(this + 39, (__int64 *)v2);
    v3 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)this[39];
    if ( !v3 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB6,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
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
      v7 = 185LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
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
        v7 = 188LL;
        goto LABEL_14;
      }
    }
    SingleAppInfo = SystemSettings::DataModel::CLockdownUserSetting::Initialize(
                      (SystemSettings::DataModel::CLockdownUserSetting *)this,
                      v8);
    v4 = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v7 = 190LL;
      goto LABEL_14;
    }
    *((_BYTE *)this + 304) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  }
  return 0LL;
}
