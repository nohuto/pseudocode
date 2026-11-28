/*
 * XREFs of GetEffectivePackageStatusForUser @ 0x180011280
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18010AB10 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     GetPackageStatusForUser @ 0x180012750 (GetPackageStatusForUser.c)
 *     GetPackageStatus @ 0x180014780 (GetPackageStatus.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUser(__int64 a1, __int64 a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, &v9);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUser(a1, a2, &v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
