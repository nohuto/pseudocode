/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x1C013BB00
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C013A58C (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C013C2B4 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpTrimUserPolicyList @ 0x1C013D898 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C0139BCC (EQoSCleanupPolicyTable.c)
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
