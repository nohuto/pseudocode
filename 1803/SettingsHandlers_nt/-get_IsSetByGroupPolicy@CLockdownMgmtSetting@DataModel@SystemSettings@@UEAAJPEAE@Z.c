/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C468 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        char *a2)
{
  struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v3; // rdx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  v5[0] = L"Settings";
  v3 = (struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)*((_QWORD *)this + 35);
  v5[1] = L"AllowAssignedAccess";
  *a2 = LockdownPolicyHelper::IsAssignedAccessPolicySet((LockdownPolicyHelper *)v5, v3);
  return 0LL;
}
