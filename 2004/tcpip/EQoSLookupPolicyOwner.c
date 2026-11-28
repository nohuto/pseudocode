/*
 * XREFs of EQoSLookupPolicyOwner @ 0x1C014303C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0141320 (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x1C01465D0 (UQoSAttachClient.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1)
{
  __int64 v1; // rdx

  v1 = EQoSpPolicyOwnerCacheList;
  if ( (__int64 *)EQoSpPolicyOwnerCacheList == &EQoSpPolicyOwnerCacheList )
    return 0LL;
  while ( *(_DWORD *)(v1 + 20) != *a1
       || *(_DWORD *)(v1 + 24) != a1[1]
       || *(_DWORD *)(v1 + 28) != a1[2]
       || *(_DWORD *)(v1 + 32) != a1[3] )
  {
    v1 = *(_QWORD *)v1;
    if ( (__int64 *)v1 == &EQoSpPolicyOwnerCacheList )
      return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  return v1;
}
