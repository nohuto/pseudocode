/*
 * XREFs of GetEnabledXStateFeatures @ 0x18007AF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD64 __stdcall GetEnabledXStateFeatures()
{
  DWORD64 EnabledExtendedFeatures; // rax
  DWORD64 v1; // rcx

  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  v1 = 3LL;
  if ( EnabledExtendedFeatures )
    return EnabledExtendedFeatures;
  return v1;
}
