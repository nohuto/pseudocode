/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C013117C
 * Callers:
 *     AleInspectBindRequest @ 0x1C004F93C (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C012F6E0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C01318F0 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      result = AlepFreeCloneBindRedirectLayerData(a1, &v2);
      a1 = v2;
    }
    while ( v2 );
  }
  return result;
}
