/*
 * XREFs of ?GetAssignedAccessGroupPolicyValue@LockdownPolicyHelper@@AEAAJPEA_N@Z @ 0x1801CDF60
 * Callers:
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C418 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@Ass.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C468 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NPEAVLockdownConfigurationHelper@AssignedA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LockdownPolicyHelper::GetAssignedAccessGroupPolicyValue(LockdownPolicyHelper *this, bool *a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 1;
  return PolicyManager_GetPolicyInt(*(_QWORD *)this, *((_QWORD *)this + 1), &v3);
}
