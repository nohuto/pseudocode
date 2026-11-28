/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C015CEDC
 * Callers:
 *     AleInspectBindRequest @ 0x1C004DED0 (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C015B700 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C015D620 (AlepFreeCloneBindRedirectLayerData.c)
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
