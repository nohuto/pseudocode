/*
 * XREFs of ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C418
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6FC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?get_IsEnabled@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD610 (-get_IsEnabled@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CDE90 (-get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C4FC (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@Assigned.c)
 *     ?GetAssignedAccessGroupPolicyValue@LockdownPolicyHelper@@AEAAJPEA_N@Z @ 0x1801CDF60 (-GetAssignedAccessGroupPolicyValue@LockdownPolicyHelper@@AEAAJPEA_N@Z.c)
 */

char __fastcall LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy(
        LockdownPolicyHelper *this,
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a2)
{
  char v3; // bl
  LockdownPolicyHelper *AssignedAccessGroupPolicyValue; // rcx
  bool v5; // r8
  bool v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 1;
  v7 = 1;
  AssignedAccessGroupPolicyValue = (LockdownPolicyHelper *)(unsigned int)LockdownPolicyHelper::GetAssignedAccessGroupPolicyValue(
                                                                           this,
                                                                           &v7);
  v5 = 1;
  if ( (int)AssignedAccessGroupPolicyValue >= 0 )
    v5 = v7;
  if ( !v5 || LockdownPolicyHelper::IsSetByLockdownConfigLevel(AssignedAccessGroupPolicyValue, a2) )
    return 0;
  return v3;
}
