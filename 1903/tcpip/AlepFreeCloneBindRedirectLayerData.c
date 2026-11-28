/*
 * XREFs of AlepFreeCloneBindRedirectLayerData @ 0x1C015F240
 * Callers:
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C015EAEC (AlepCleanupModifiedBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepFreeCloneBindRedirectLayerData(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  signed __int32 v3; // eax
  bool v4; // zf
  unsigned __int64 result; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v7 = (void *)a1;
  v6 = (void *)v2;
  *a2 = v2 & -(__int64)(*(_QWORD *)(v2 + 136) != 0LL);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 156), 0xFFFFFFFF);
  v4 = v3 == 1;
  result = (unsigned int)(v3 - 1);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 156), 0xFFFFFFFF) == 1 )
      WfpPoolFree(&v6);
    return WfpPoolFree(&v7);
  }
  return result;
}
