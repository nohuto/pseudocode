/*
 * XREFs of ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180169550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007D8FC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ??$_Notify@V_lambda_03ab79e426f18794e806c77402aa470f_@@@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_03ab79e426f18794e806c77402aa470f_@@@Z @ 0x18016985C (--$_Notify@V_lambda_03ab79e426f18794e806c77402aa470f_@@@-$CSingletonHelper@W4LockdownUpdate@Data.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::Invoke(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        HWND a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rcx
  LPVOID pv[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int *v9; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 272) )
  {
    memset(pv, 0, 24);
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)pv,
           (__int64)L"CleanupSingleAppAssignedAccess %s",
           *((_QWORD *)this + 31));
    v2 = v3;
    if ( v3 >= 0 )
    {
      if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                  0LL,
                  (const WCHAR *)pv[0]) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
          (const char *)0x80004005LL);
      v8 = 0;
      v9 = &v8;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::_Notify<_lambda_03ab79e426f18794e806c77402aa470f_>(
        v4,
        &v9);
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
        (const char *)(unsigned int)v3);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v2;
}
