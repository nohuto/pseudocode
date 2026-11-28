/*
 * XREFs of EqualSid @ 0x18005BE70
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     EqualDomainSid @ 0x18005B580 (EqualDomainSid.c)
 *     RunningInSystem @ 0x180092088 (RunningInSystem.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800E64D0 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
