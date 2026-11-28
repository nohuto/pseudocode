/*
 * XREFs of ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801683F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180165004 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180165130 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180166C18 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180168800 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     GetTemporarySingleAppSid @ 0x180231494 (GetTemporarySingleAppSid.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::GetProperty(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v6; // rax
  __int64 *v7; // rax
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
  unsigned __int16 *v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v30; // [rsp+B0h] [rbp+40h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v31; // [rsp+C0h] [rbp+50h]

  *a3 = 0LL;
  if ( *((_BYTE *)this + 304) )
  {
LABEL_33:
    ResourceStringById = 0;
    goto LABEL_34;
  }
  v6 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
  v31 = v6;
  if ( v6 )
    v7 = (__int64 *)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v6);
  else
    v7 = 0LL;
  std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset((__int64 **)this + 39, v7);
  v8 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)*((_QWORD *)this + 39);
  if ( !v8 )
  {
    ResourceStringById = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)ResourceStringById;
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  SingleAppInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
                    v8,
                    (__int64)&v23,
                    (__int64)&pv,
                    &v30);
  ResourceStringById = SingleAppInfo;
  if ( SingleAppInfo < 0 )
  {
    v11 = 185LL;
    goto LABEL_9;
  }
  v13 = v23;
  v14 = v24;
  if ( v24 == -1 )
  {
    if ( v23 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v23[v14] );
    }
    else
    {
      v14 = 0LL;
    }
    v24 = v14;
  }
  if ( !v14 )
  {
    SingleAppInfo = GetTemporarySingleAppSid(&v23);
    ResourceStringById = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v11 = 188LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
        (const char *)(unsigned int)SingleAppInfo);
      if ( pv )
        CoTaskMemFree(pv);
      v12 = v23;
      if ( v23 )
        goto LABEL_12;
      goto LABEL_34;
    }
    v13 = v23;
  }
  v15 = SystemSettings::DataModel::CLockdownUserSetting::Initialize(this, v13);
  ResourceStringById = v15;
  if ( v15 >= 0 )
  {
    *((_BYTE *)this + 304) = 1;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v13 )
      CoTaskMemFree(v13);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
    (const char *)(unsigned int)v15);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v13 )
  {
    v12 = v13;
LABEL_12:
    CoTaskMemFree(v12);
  }
LABEL_34:
  if ( ResourceStringById < 0 )
    return (unsigned int)ResourceStringById;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ImagePath", -1, 0) == 2 )
  {
    v17 = *((_QWORD *)this + 34);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      *a3 = (struct IInspectable *)*((_QWORD *)this + 34);
      return 0;
    }
    v18 = L"NULL";
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
  }
  v19 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"ItemDescription", -1, 0) != 2 )
    return (unsigned int)-2147024809;
  v18 = (const WCHAR *)*((_QWORD *)this + 35);
  if ( v18 && *v18 )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
  pv = 0LL;
  v27 = -1LL;
  v28 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Lockdown_User_InvalidItemDescription",
                         (unsigned __int16 **)&pv,
                         v20);
  v21 = pv;
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
  if ( v21 )
    CoTaskMemFree(v21);
  return (unsigned int)ResourceStringById;
}
