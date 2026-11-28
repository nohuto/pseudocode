/*
 * XREFs of GetSidSubAuthority @ 0x180044630
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
