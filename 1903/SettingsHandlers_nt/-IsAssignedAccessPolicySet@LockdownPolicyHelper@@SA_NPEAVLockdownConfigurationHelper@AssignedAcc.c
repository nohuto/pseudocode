/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18006F5C8
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006F250 (-get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A0CE0 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A1550 (-get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x18006E9E8 (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     ?IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z @ 0x18006F6A4 (-IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a1)
{
  char v2; // bl
  int SingleAppUserInfo; // eax
  int v4; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v8; // [rsp+58h] [rbp+28h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  v9 = 0;
  v8 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(a1, &v8);
  v4 = SingleAppUserInfo;
  if ( SingleAppUserInfo < 0 )
  {
    v5 = 38LL;
    goto LABEL_3;
  }
  if ( v8 )
  {
    SingleAppUserInfo = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, int *))(*(_QWORD *)v8 + 72LL))(
                          v8,
                          &v9);
    v4 = SingleAppUserInfo;
    if ( SingleAppUserInfo >= 0 )
    {
      wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v8);
      v4 = 0;
LABEL_9:
      if ( v4 < 0 )
        goto LABEL_12;
      goto LABEL_10;
    }
    v5 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)SingleAppUserInfo,
      -2);
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v8);
    goto LABEL_9;
  }
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v8);
LABEL_10:
  if ( v9 > 1 )
    return 1;
LABEL_12:
  LOBYTE(v8) = 0;
  if ( (int)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::IsMultiAppConfigured(a1, (bool *)&v8) >= 0 )
    return (char)v8;
  return v2;
}
