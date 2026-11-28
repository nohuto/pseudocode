/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C0131C4C
 * Callers:
 *     AleInspectBindRequest @ 0x1C006DBEC (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C01301B0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C01323C0 (AlepFreeCloneBindRedirectLayerData.c)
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
