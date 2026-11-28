/*
 * XREFs of GetSidSubAuthority @ 0x180060670
 * Callers:
 *     BasepCreateLowBox @ 0x180010EF8 (BasepCreateLowBox.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005E41C (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
