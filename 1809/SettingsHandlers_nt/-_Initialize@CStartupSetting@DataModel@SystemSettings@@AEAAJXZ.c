/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8A60
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801C87C0 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C88E0 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x18005927C (-GetOtherUsersCount@@YAIPEA_N00@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800EEFFC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011D5EC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x18021D244 (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  __int64 v2; // rbx
  const unsigned __int16 *v3; // rdx
  void *v4; // rcx
  const CHAR *v5; // rdx
  unsigned __int16 **v6; // r8
  bool *v7; // rdx
  bool *v8; // rcx
  bool *v9; // r8
  unsigned __int16 **v10; // r8
  _FIRMWARE_TYPE FirmwareType; // [rsp+28h] [rbp-69h] BYREF
  unsigned __int16 v13[4]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v14; // [rsp+38h] [rbp-59h]
  __int64 v15; // [rsp+40h] [rbp-51h]
  unsigned __int16 v16[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  __int64 v19; // [rsp+60h] [rbp-31h]
  _SYSTEM_INFO SystemInfo; // [rsp+68h] [rbp-29h] BYREF
  const wchar_t *v21; // [rsp+98h] [rbp+7h]
  const wchar_t *v22; // [rsp+A0h] [rbp+Fh]
  SystemSettings::DataModel *v23[6]; // [rsp+A8h] [rbp+17h]

  v19 = -2LL;
  v2 = 0LL;
  if ( !*((_BYTE *)this + 216)
    && !GetSystemMetrics(4096)
    && IsTokenPrivilegeAllowed(v4, v3)
    && !SHWindowsPolicy(POLID_NoClose, v5) )
  {
    v21 = L"SystemSettings_Misc_Restart_Base";
    v22 = L"SystemSettings_Misc_Restart_Base_Image";
    v23[0] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc";
    v23[1] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Image";
    v23[2] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware";
    v23[3] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware_Image";
    v23[4] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware";
    v23[5] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware_Image";
    memset_0(&SystemInfo, 0, sizeof(SystemInfo));
    GetNativeSystemInfo(&SystemInfo);
    if ( SystemInfo.wProcessorArchitecture != 5 )
    {
      FirmwareType = FirmwareTypeUnknown;
      v2 = 1LL;
      if ( GetFirmwareType(&FirmwareType) )
      {
        if ( FirmwareType == FirmwareTypeUefi )
          v2 = 5LL;
      }
    }
    *(_QWORD *)v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v14 = -1LL;
    v15 = -1LL;
    LODWORD(v2) = SystemSettings::DataModel::GetResourceStringById(v23[v2], (STRSAFE_LPWSTR *)v13, v6);
    if ( (int)v2 >= 0 )
    {
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v2 = (__int64)L"SystemSettings_Misc_Restart_Multiuser";
      if ( !(unsigned int)GetOtherUsersCount(v8, v7, v9) )
        v2 = (__int64)L"SystemSettings_Misc_Restart_Singleuser";
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      LODWORD(v2) = SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)v2,
                      (STRSAFE_LPWSTR *)v16,
                      v10);
      if ( (int)v2 >= 0 )
      {
        LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        (__int64)v13,
                        (__int64 *)v16);
        if ( (int)v2 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)this + 224,
            (__int64)v13);
          *((_BYTE *)this + 216) = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)v2;
}
