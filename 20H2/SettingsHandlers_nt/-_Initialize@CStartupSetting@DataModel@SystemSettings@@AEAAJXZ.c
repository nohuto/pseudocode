/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180162A5C
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180162810 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180162850 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F4178 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x18016259C (-GetOtherUsersCount@@YAIPEA_N00@Z.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801DE784 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  int ResourceStringById; // edi
  void *v3; // rcx
  const CHAR *v4; // rdx
  unsigned __int16 **v5; // r8
  __int64 v6; // rbx
  bool *v7; // rdx
  bool *v8; // rcx
  bool *v9; // r8
  int OtherUsersCount; // eax
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  void *v13; // rsi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v18; // [rsp+28h] [rbp-89h] BYREF
  __int64 v19; // [rsp+30h] [rbp-81h]
  __int64 v20; // [rsp+38h] [rbp-79h]
  _LUID Luid; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  __int64 v23; // [rsp+50h] [rbp-61h]
  __int64 v24; // [rsp+58h] [rbp-59h]
  __int64 v25; // [rsp+60h] [rbp-51h]
  _SYSTEM_INFO SystemInfo; // [rsp+68h] [rbp-49h] BYREF
  const wchar_t *v27; // [rsp+98h] [rbp-19h]
  const wchar_t *v28; // [rsp+A0h] [rbp-11h]
  SystemSettings::DataModel *v29[6]; // [rsp+A8h] [rbp-9h]

  v25 = -2LL;
  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 216)
    && !GetSystemMetrics(4096)
    && LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && IsTokenPrivilegeAllowed(v3, Luid)
    && !SHWindowsPolicy(POLID_NoClose, v4) )
  {
    v27 = L"SystemSettings_Misc_Restart_Base";
    v28 = L"SystemSettings_Misc_Restart_Base_Image";
    v29[0] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc";
    v29[1] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Image";
    v29[2] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware";
    v29[3] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware_Image";
    v29[4] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware";
    v29[5] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware_Image";
    memset(&SystemInfo, 0, sizeof(SystemInfo));
    GetNativeSystemInfo(&SystemInfo);
    v6 = 0LL;
    if ( SystemInfo.wProcessorArchitecture != 5 )
    {
      Luid.LowPart = 0;
      v6 = 1LL;
      if ( GetFirmwareType((PFIRMWARE_TYPE)&Luid) )
      {
        if ( Luid.LowPart == 2 )
          v6 = 5LL;
      }
    }
    v18 = 0LL;
    v19 = -1LL;
    v20 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v29[v6], &v18, v5);
    if ( ResourceStringById < 0 )
    {
      v16 = v18;
    }
    else
    {
      pv = 0LL;
      v23 = -1LL;
      v24 = -1LL;
      OtherUsersCount = GetOtherUsersCount(v8, v7, v9);
      v12 = L"SystemSettings_Misc_Restart_Singleuser";
      if ( OtherUsersCount )
        v12 = L"SystemSettings_Misc_Restart_Multiuser";
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v12,
                             (unsigned __int16 **)&pv,
                             v11);
      v13 = pv;
      if ( ResourceStringById < 0 )
        goto LABEL_28;
      v14 = v23;
      if ( v23 == -1 )
      {
        if ( pv )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( *((_WORD *)pv + v14) );
        }
        else
        {
          v14 = 0LL;
        }
      }
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             (__int64 *)&v18,
                             (char *)pv,
                             v14);
      if ( ResourceStringById < 0 )
      {
LABEL_28:
        v16 = v18;
      }
      else
      {
        v15 = v19;
        v16 = v18;
        if ( v19 == -1 )
        {
          if ( v18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v18[v15] );
          }
          else
          {
            v15 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 224,
          v18,
          v15);
        *((_BYTE *)this + 216) = 1;
      }
      if ( v13 )
      {
        CoTaskMemFree(v13);
        pv = 0LL;
      }
      v23 = 0LL;
      v24 = 0LL;
    }
    if ( v16 )
    {
      CoTaskMemFree(v16);
      v18 = 0LL;
    }
    v19 = 0LL;
    v20 = 0LL;
  }
  return (unsigned int)ResourceStringById;
}
