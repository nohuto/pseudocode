/*
 * XREFs of GetSidSubAuthorityCount @ 0x180073540
 * Callers:
 *     ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x180113FD8 (-PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
