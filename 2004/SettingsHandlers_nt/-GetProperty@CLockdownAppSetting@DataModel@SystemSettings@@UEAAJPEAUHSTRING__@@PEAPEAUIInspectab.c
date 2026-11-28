/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180166914 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180166A40 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801677AC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180168220 (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180168528 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     GetTemporarySingleAppSid @ 0x180232D14 (GetTemporarySingleAppSid.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v6; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v7; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v8; // rcx
  int ResourceStringById; // ebx
  int SingleAppInfo; // eax
  __int64 v11; // rdx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v17; // rcx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rax
  unsigned __int16 **v20; // r8
  void *v21; // rdi
  const WCHAR *v22; // rax
  SystemSettings::DataModel::CLockdownAppSetting *v23; // rcx
  unsigned int v24; // edi
  unsigned int v25; // edi
  unsigned __int16 *v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v34; // [rsp+A0h] [rbp+30h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v35; // [rsp+B0h] [rbp+40h]

  *a3 = 0LL;
  if ( *((_BYTE *)this + 336) )
  {
LABEL_32:
    ResourceStringById = 0;
    goto LABEL_33;
  }
  v6 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
  v35 = v6;
  if ( v6 )
    v7 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v6);
  else
    v7 = 0LL;
  std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset((char *)this + 344, v7);
  v8 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)*((_QWORD *)this + 43);
  if ( !v8 )
  {
    ResourceStringById = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)ResourceStringById;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  pv = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  SingleAppInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
                    v8,
                    (__int64)&v27,
                    (__int64)&pv,
                    &v34);
  ResourceStringById = SingleAppInfo;
  if ( SingleAppInfo < 0 )
  {
    v11 = 318LL;
    goto LABEL_9;
  }
  v13 = v27;
  v14 = v28;
  if ( v28 == -1 )
  {
    if ( v27 )
    {
      do
        ++v14;
      while ( v27[v14] );
    }
    else
    {
      v14 = 0LL;
    }
    v28 = v14;
  }
  if ( !v14 )
  {
    SingleAppInfo = GetTemporarySingleAppSid(&v27);
    ResourceStringById = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v11 = 321LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
        (const char *)(unsigned int)SingleAppInfo);
      if ( pv )
        CoTaskMemFree(pv);
      v12 = v27;
      if ( v27 )
        goto LABEL_12;
      goto LABEL_33;
    }
    v13 = v27;
  }
  v15 = SystemSettings::DataModel::CLockdownAppSetting::Initialize(this, v13, (const unsigned __int16 *)pv);
  ResourceStringById = v15;
  if ( v15 >= 0 )
  {
    *((_BYTE *)this + 336) = 1;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v13 )
      CoTaskMemFree(v13);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x143,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
    (const char *)(unsigned int)v15);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v13 )
  {
    v12 = v13;
LABEL_12:
    CoTaskMemFree(v12);
  }
LABEL_33:
  if ( ResourceStringById < 0 )
    return (unsigned int)ResourceStringById;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ImagePath", -1, 0) == 2 )
  {
    v17 = *((_QWORD *)this + 31);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      *a3 = (struct IInspectable *)*((_QWORD *)this + 31);
      return 0;
    }
    v18 = L"NULL";
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
  }
  v19 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"ItemDescription", -1, 0) == 2 )
  {
    v18 = (const WCHAR *)*((_QWORD *)this + 33);
    if ( v18 && *v18 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
    pv = 0LL;
    v31 = -1LL;
    v32 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                           (unsigned __int16 **)&pv,
                           v20);
    v21 = pv;
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
    if ( v21 )
      CoTaskMemFree(v21);
  }
  else
  {
    v22 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v22, -1, L"LogoBackground", -1, 0) == 2 )
    {
      if ( *((_QWORD *)this + 31) )
      {
        v24 = *((_DWORD *)this + 64);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( ResourceStringById < 0
          || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                     v24,
                                     a3),
              ResourceStringById < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v25 = SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(v23) ? 0xFFFFFF : 0;
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( ResourceStringById < 0
          || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                     v25,
                                     a3),
              ResourceStringById < 0) )
        {
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)ResourceStringById;
}
