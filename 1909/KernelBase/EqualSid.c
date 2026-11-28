/*
 * XREFs of EqualSid @ 0x18005F840
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     EqualDomainSid @ 0x180088F70 (EqualDomainSid.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
