/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x180083160
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180010AB4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     GetPackageStatusForUserSid @ 0x180010A10 (GetPackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x180014780 (GetPackageStatus.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(ARI::Internal *a1, ARI::Internal *a2, unsigned int *a3)
{
  unsigned int PackageStatus; // ecx
  __int64 v7; // r9
  HKEY *v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  int v11; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, (const unsigned __int16 *)&v11, a3);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUserSid(a1, a2, (const unsigned __int16 *)&v10, v7, v9);
    if ( !PackageStatus )
      *a3 = v11 | v10;
  }
  return PackageStatus;
}
