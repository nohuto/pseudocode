/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8DFC
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801C8AC0 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C8C90 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180072D14 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E21EC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010FD10 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?GetOtherUsersCount@@YAIPEA_N0@Z @ 0x1801C8AF8 (-GetOtherUsersCount@@YAIPEA_N0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  int ResourceStringById; // ebx
  void *v3; // rcx
  const CHAR *v4; // rdx
  unsigned __int16 **v5; // r8
  bool *v6; // rdx
  bool *v7; // rcx
  wchar_t *v8; // rbx
  unsigned __int16 **v9; // r8
  _LUID Luid; // [rsp+28h] [rbp-69h] BYREF
  unsigned __int16 v12[4]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v13; // [rsp+38h] [rbp-59h]
  __int64 v14; // [rsp+40h] [rbp-51h]
  unsigned __int16 v15[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v16; // [rsp+50h] [rbp-41h]
  __int64 v17; // [rsp+58h] [rbp-39h]
  __int64 v18; // [rsp+60h] [rbp-31h]
  _SYSTEM_INFO SystemInfo; // [rsp+68h] [rbp-29h] BYREF
  SystemSettings::DataModel *v20[8]; // [rsp+98h] [rbp+7h]

  v18 = -2LL;
  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 216)
    && !GetSystemMetrics(4096)
    && LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && IsTokenPrivilegeAllowed(v3, Luid)
    && !SHWindowsPolicy(POLID_NoClose, v4) )
  {
    v20[0] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Base";
    v20[1] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Base_Image";
    v20[2] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc";
    v20[3] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Image";
    v20[4] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware";
    v20[5] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware_Image";
    v20[6] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware";
    v20[7] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware_Image";
    memset_0(&SystemInfo, 0, sizeof(SystemInfo));
    GetNativeSystemInfo(&SystemInfo);
    if ( SystemInfo.wProcessorArchitecture != 5 )
    {
      ResourceStringById = 1;
      Luid.LowPart = 0;
      if ( GetFirmwareType((PFIRMWARE_TYPE)&Luid) )
      {
        if ( Luid.LowPart == 2 )
          ResourceStringById = 5;
      }
    }
    *(_QWORD *)v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           v20[ResourceStringById + 2],
                           (STRSAFE_LPWSTR *)v12,
                           v5);
    if ( ResourceStringById >= 0 )
    {
      *(_QWORD *)v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v8 = L"SystemSettings_Misc_Restart_Multiuser";
      if ( !(unsigned int)GetOtherUsersCount(v7, v6) )
        v8 = L"SystemSettings_Misc_Restart_Singleuser";
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      v16 = -1LL;
      v17 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v8,
                             (STRSAFE_LPWSTR *)v15,
                             v9);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                               (__int64)v12,
                               (__int64 *)v15);
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)this + 224,
            (__int64)v12);
          *((_BYTE *)this + 216) = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  return (unsigned int)ResourceStringById;
}
