/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005A828
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18005A4B0 (-get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD5C0 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CDE30 (-get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180059C5C (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     ?IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z @ 0x18005A8F8 (-IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a1)
{
  char v2; // bl
  int SingleAppUserInfo; // eax
  int v4; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v9 = 0;
  v8 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(a1, &v8);
  v4 = SingleAppUserInfo;
  if ( SingleAppUserInfo >= 0 )
  {
    if ( !v8
      || (SingleAppUserInfo = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, int *))(*(_QWORD *)v8 + 72LL))(
                                v8,
                                &v9),
          v4 = SingleAppUserInfo,
          SingleAppUserInfo >= 0) )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v5 = 40LL;
  }
  else
  {
    v5 = 38LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)SingleAppUserInfo,
    -2);
LABEL_8:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v8);
  if ( v4 >= 0 && v9 > 1 )
    return 1;
  LOBYTE(v8) = 0;
  if ( (int)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::IsMultiAppConfigured(a1, (bool *)&v8) >= 0 )
    return (char)v8;
  return v2;
}
