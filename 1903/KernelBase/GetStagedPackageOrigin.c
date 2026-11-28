/*
 * XREFs of GetStagedPackageOrigin @ 0x18001B890
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800600F8 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180060408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18001B8F0 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  enum PackageOrigin *v2; // r8
  LONG PackageOriginFromRegistry; // r8d
  PackageOrigin v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = PackageOrigin_Unknown;
  if ( !packageFullName || !origin )
    return 87;
  PackageOriginFromRegistry = Common::GetPackageOriginFromRegistry(
                                (Common *)packageFullName,
                                (const unsigned __int16 *)&v6,
                                v2);
  if ( (PackageOriginFromRegistry & 0x1FFF0000) == 0x70000 )
    PackageOriginFromRegistry = (unsigned __int16)PackageOriginFromRegistry;
  *origin = v6;
  if ( PackageOriginFromRegistry == 2 )
    return 4400;
  return PackageOriginFromRegistry;
}
