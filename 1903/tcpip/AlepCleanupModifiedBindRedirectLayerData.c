/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C015EAEC
 * Callers:
 *     AleInspectBindRequest @ 0x1C000B688 (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C015D210 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C015F240 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  while ( a1 )
  {
    result = AlepFreeCloneBindRedirectLayerData(a1, &v2);
    a1 = v2;
  }
  return result;
}
