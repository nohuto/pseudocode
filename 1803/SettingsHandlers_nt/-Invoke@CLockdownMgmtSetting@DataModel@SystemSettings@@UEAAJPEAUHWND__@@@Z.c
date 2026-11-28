/*
 * XREFs of ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CD460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B122C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800C1944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___ @ 0x1801CCFA0 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--LockdownUpdate_--_No.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::Invoke(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        HWND a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  const unsigned __int16 *v4; // r8
  PSRWLOCK v5; // rcx
  HWND v7[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int *v10; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 272) )
  {
    memset(v7, 0, 24);
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v7,
           (size_t *)L"CleanupSingleAppAssignedAccess %s",
           *((_QWORD *)this + 31));
    v2 = v3;
    if ( v3 >= 0 )
    {
      SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)v7[0], v4);
      v9 = 0;
      v10 = (unsigned int *)&v9;
      SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___(
        v5,
        &v10);
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
        (const char *)(unsigned int)v3);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v7);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v2;
}
