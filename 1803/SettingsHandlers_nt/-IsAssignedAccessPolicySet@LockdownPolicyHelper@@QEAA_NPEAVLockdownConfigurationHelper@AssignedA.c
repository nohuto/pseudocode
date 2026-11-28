/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C468
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD660 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CDEE0 (-get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C4FC (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@Assigned.c)
 *     ?GetAssignedAccessGroupPolicyValue@LockdownPolicyHelper@@AEAAJPEA_N@Z @ 0x1801CDF60 (-GetAssignedAccessGroupPolicyValue@LockdownPolicyHelper@@AEAAJPEA_N@Z.c)
 */

char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(
        LockdownPolicyHelper *this,
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a2)
{
  char v3; // bl
  bool v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( LockdownPolicyHelper::IsSetByLockdownConfigLevel(this, a2)
    || !(unsigned int)LockdownPolicyHelper::GetAssignedAccessGroupPolicyValue(this, &v5) )
  {
    return 1;
  }
  return v3;
}
