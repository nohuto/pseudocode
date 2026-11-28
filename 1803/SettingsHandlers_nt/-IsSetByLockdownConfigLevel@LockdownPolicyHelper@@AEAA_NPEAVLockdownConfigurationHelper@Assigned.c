/*
 * XREFs of ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C4FC
 * Callers:
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C418 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@Ass.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C468 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedA.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x18005B8DC (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     ?IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z @ 0x18005C4A0 (-IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall LockdownPolicyHelper::IsSetByLockdownConfigLevel(
        LockdownPolicyHelper *this,
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a2)
{
  char v3; // bl
  int SingleAppUserInfo; // eax
  int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0;
  v9 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(a2, &v9);
  v5 = SingleAppUserInfo;
  if ( SingleAppUserInfo >= 0 )
  {
    if ( !v9
      || (SingleAppUserInfo = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, int *))(*(_QWORD *)v9 + 72LL))(
                                v9,
                                &v10),
          v5 = SingleAppUserInfo,
          SingleAppUserInfo >= 0) )
    {
      v5 = 0;
      goto LABEL_8;
    }
    v6 = 40LL;
  }
  else
  {
    v6 = 38LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)SingleAppUserInfo,
    -2);
LABEL_8:
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v9);
  if ( v5 >= 0 && v10 > 1 )
    return 1;
  LOBYTE(v9) = 0;
  if ( (int)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::IsMultiAppConfigured(a2, (bool *)&v9) >= 0 )
    return (char)v9;
  return v3;
}
