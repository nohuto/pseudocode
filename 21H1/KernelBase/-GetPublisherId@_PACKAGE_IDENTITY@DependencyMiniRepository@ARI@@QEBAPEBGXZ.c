/*
 * XREFs of ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180060578
 * Callers:
 *     GetPackageProperty @ 0x180004700 (GetPackageProperty.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18005F1C0 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     GetCurrentPackageFamilyName @ 0x180060460 (GetCurrentPackageFamilyName.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_WORD *)this + 11) )
    return (const unsigned __int16 *)((char *)this + *((unsigned __int16 *)this + 10) + 32);
  else
    return 0LL;
}
