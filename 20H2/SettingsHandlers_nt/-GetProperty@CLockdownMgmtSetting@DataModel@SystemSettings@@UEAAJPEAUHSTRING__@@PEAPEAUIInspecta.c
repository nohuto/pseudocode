/*
 * XREFs of ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180168E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180166474 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x1801665A0 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180168088 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     GetTemporarySingleAppSid @ 0x180235434 (GetTemporarySingleAppSid.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::GetProperty(
        __int64 **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  char v6; // r14
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v7; // rax
  __int64 *v8; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v9; // rcx
  int PVStatics; // ebx
  int SingleAppInfo; // eax
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int16 *v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 *v18; // rax
  __int64 v19; // rdx
  LPVOID v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v26; // [rsp+B0h] [rbp+40h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v27; // [rsp+C0h] [rbp+50h]

  *a3 = 0LL;
  v6 = 1;
  if ( !*((_BYTE *)this + 272) )
  {
    v7 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
    v27 = v7;
    if ( v7 )
      v8 = (__int64 *)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v7);
    else
      v8 = 0LL;
    std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(this + 35, v8);
    v9 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)this[35];
    if ( !v9 )
    {
      PVStatics = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
        (const char *)0x8007000ELL);
      return (unsigned int)PVStatics;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    memset(pv, 0, 24);
    SingleAppInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
                      v9,
                      (__int64)&v21,
                      (__int64)pv,
                      &v26);
    PVStatics = SingleAppInfo;
    if ( SingleAppInfo < 0 )
    {
      v12 = 101LL;
      goto LABEL_9;
    }
    v14 = (unsigned __int16 *)v21;
    v15 = v22;
    if ( v22 == -1 )
    {
      if ( v21 )
      {
        do
          ++v15;
        while ( *((_WORD *)v21 + v15) );
      }
      else
      {
        v15 = 0LL;
      }
      v22 = v15;
    }
    if ( !v15 )
    {
      SingleAppInfo = GetTemporarySingleAppSid(&v21);
      PVStatics = SingleAppInfo;
      if ( SingleAppInfo < 0 )
      {
        v12 = 104LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
          (const char *)(unsigned int)SingleAppInfo);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        v13 = v21;
        if ( !v21 )
          goto LABEL_33;
        goto LABEL_12;
      }
      v14 = (unsigned __int16 *)v21;
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(this + 31),
            v14,
            0xFFFFFFFFFFFFFFFFuLL);
    PVStatics = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
        (const char *)(unsigned int)v16);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( !v14 )
        goto LABEL_33;
      v13 = v14;
LABEL_12:
      CoTaskMemFree(v13);
      goto LABEL_33;
    }
    *((_BYTE *)this + 272) = 1;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    if ( v14 )
      CoTaskMemFree(v14);
  }
  PVStatics = 0;
LABEL_33:
  if ( PVStatics >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsLockdownConfigured", -1, 0) == 2 )
    {
      v18 = this[31];
      if ( !v18 || !*(_WORD *)v18 )
        v6 = 0;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v19) = v6,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v19,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)PVStatics;
}
