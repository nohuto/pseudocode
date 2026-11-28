/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x1C0144E10
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C01437D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0145628 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0146C20 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C0142DA0 (EQoSCleanupPolicyTable.c)
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1[7] || (_QWORD *)a1[5] != a1 + 5 )
    return 0;
  EQoSCleanupPolicyTable(a1, (__int64)&v2);
  return 1;
}
