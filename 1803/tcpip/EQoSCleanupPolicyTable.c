/*
 * XREFs of EQoSCleanupPolicyTable @ 0x1C0139BCC
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0139C3C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0139F40 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C013BB00 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C0209CE4 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C013BAA4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupUrlSection @ 0x1C013BB38 (EQoSpCleanupUrlSection.c)
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P, __int64 a2)
{
  _QWORD **v3; // rcx
  PVOID *v4; // rax
  void *v5; // rcx

  v3 = (_QWORD **)*P;
  if ( v3[1] != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  EQoSpCleanupNetPolicyBlocks(P, 0LL, a2);
  v5 = (void *)P[7];
  if ( v5 )
    EQoSpCleanupUrlSection(v5);
  ExFreePoolWithTag(P, 0x74505145u);
}
