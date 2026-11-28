/*
 * XREFs of ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180059B08
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180059C9C (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005A508 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005A69C (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x180059810 (-GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     ?GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x180059A44 (-GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUse.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180059C5C (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int SingleAppUserInfo; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v17[1] = (struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *)-2LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a2,
         &Environment,
         -1LL);
  if ( v8 < 0 )
  {
    v9 = 46LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v8,
      (int)v17[0]);
    return (unsigned int)v8;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a3,
         &Environment,
         -1LL);
  if ( v8 < 0 )
  {
    v9 = 47LL;
    goto LABEL_3;
  }
  *a4 = 0;
  v17[0] = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(this, v17);
  v12 = SingleAppUserInfo;
  if ( SingleAppUserInfo >= 0 )
  {
    v14 = (__int64 *)v17[0];
    if ( v17[0] )
    {
      SingleAppUserInfo = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, _DWORD *))(*(_QWORD *)v17[0] + 72LL))(
                            v17[0],
                            a4);
      v12 = SingleAppUserInfo;
      if ( SingleAppUserInfo < 0 )
      {
        v13 = 52LL;
        goto LABEL_15;
      }
      SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSid(v15, v14, a2);
      v12 = SingleAppUserInfo;
      if ( SingleAppUserInfo < 0 )
      {
        v13 = 53LL;
        goto LABEL_15;
      }
      SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo(
                            v16,
                            (__int64)v14,
                            a3);
      v12 = SingleAppUserInfo;
      if ( SingleAppUserInfo < 0 )
      {
        v13 = 54LL;
        goto LABEL_15;
      }
    }
    v12 = 0;
    goto LABEL_17;
  }
  v13 = 50LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)SingleAppUserInfo,
    (int)v17[0]);
LABEL_17:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)v17);
  return v12;
}
