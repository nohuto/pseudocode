/*
 * XREFs of GetSidSubAuthority @ 0x18005D080
 * Callers:
 *     BasepCreateLowBox @ 0x18000D900 (BasepCreateLowBox.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005CC18 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x1800F1838 (-PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
