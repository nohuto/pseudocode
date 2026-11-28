/*
 * XREFs of ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18000C0A4
 * Callers:
 *     GetPackageProperty @ 0x180007B20 (GetPackageProperty.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800091CC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetCurrentPackageFullName @ 0x18000BA70 (GetCurrentPackageFullName.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000BE90 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800DFCF0 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_WORD *)this + 15) )
    return (const unsigned __int16 *)((char *)this
                                    + *((unsigned __int16 *)this + 11)
                                    + *((unsigned int *)this + 6)
                                    + (unsigned __int64)*((unsigned __int16 *)this + 14)
                                    + *((unsigned __int16 *)this + 10)
                                    + 32);
  else
    return 0LL;
}
