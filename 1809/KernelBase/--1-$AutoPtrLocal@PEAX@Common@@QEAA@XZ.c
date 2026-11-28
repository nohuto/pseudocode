/*
 * XREFs of ??1?$AutoPtrLocal@PEAX@Common@@QEAA@XZ @ 0x180043FA0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
