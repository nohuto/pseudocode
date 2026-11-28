/*
 * XREFs of GetPackageStatus @ 0x18003BC30
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041400 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x18005C920 (GetEffectivePackageStatusForUser.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18005D374 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180079CE0 (GetEffectivePackageStatusForUserSid.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180086274 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(ARI::Internal *a1, const unsigned __int16 *a2, unsigned int *a3)
{
  if ( a1 && *(_WORD *)a1 && a2 )
    return ARI::Internal::GetStatus(a1, a2, a3);
  else
    return 87LL;
}
