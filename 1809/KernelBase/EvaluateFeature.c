/*
 * XREFs of EvaluateFeature @ 0x18008BF58
 * Callers:
 *     EvaluateCurrentState @ 0x18008BEB0 (EvaluateCurrentState.c)
 * Callees:
 *     EvaluateCurrentStateFromRegistry @ 0x18008BED8 (EvaluateCurrentStateFromRegistry.c)
 */

__int64 __fastcall EvaluateFeature(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  result = *(unsigned int *)g_Feature_Servicing_IoCheckFileObjectOpenedAsCopyDestination_43969648_FeatureDescriptorDetails;
  if ( !(_DWORD)result && g_Feature_Servicing_IoCheckFileObjectOpenedAsCopyDestination_cachedvariant == 0x80000000 )
  {
    LOBYTE(v2) = 0;
    _InterlockedCompareExchange(
      (volatile signed __int32 *)g_Feature_Servicing_IoCheckFileObjectOpenedAsCopyDestination_43969648_FeatureDescriptorDetails,
      EvaluateCurrentStateFromRegistry(43969648, 0LL, 1, 0, &v2) + 1,
      0);
    return (unsigned int)_InterlockedCompareExchange(
                           (volatile signed __int32 *)&g_Feature_Servicing_IoCheckFileObjectOpenedAsCopyDestination_cachedvariant,
                           (unsigned __int8)v2,
                           0x80000000);
  }
  return result;
}
