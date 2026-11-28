/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180169280
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18016A590 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAcc.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::get_IsSetByGroupPolicy(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper **this,
        unsigned __int8 *a2)
{
  *a2 = LockdownPolicyHelper::IsAssignedAccessPolicySet(this[35]);
  return 0LL;
}
