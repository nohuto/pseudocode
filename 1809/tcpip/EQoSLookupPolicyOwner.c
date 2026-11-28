/*
 * XREFs of EQoSLookupPolicyOwner @ 0x1C016CC38
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C016B340 (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x1C016FE20 (UQoSAttachClient.c)
 * Callees:
 *     EQoSTryReferencePolicyOwner @ 0x1C00E45CC (EQoSTryReferencePolicyOwner.c)
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1)
{
  _DWORD *v1; // r8
  __int64 *v2; // r9
  __int64 i; // rcx

  v1 = a1;
  v2 = &EQoSpPolicyOwnerCacheList;
  for ( i = EQoSpPolicyOwnerCacheList; (__int64 *)i != v2; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 20) == *v1
      && *(_DWORD *)(i + 24) == v1[1]
      && *(_DWORD *)(i + 28) == v1[2]
      && *(_DWORD *)(i + 32) == v1[3]
      && EQoSTryReferencePolicyOwner(i) )
    {
      return i;
    }
  }
  return 0LL;
}
