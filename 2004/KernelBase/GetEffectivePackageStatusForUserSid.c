/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x18007A2E0
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041810 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     GetPackageStatus @ 0x18003C040 (GetPackageStatus.c)
 *     GetPackageStatusForUserSid @ 0x18007A350 (GetPackageStatusForUserSid.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(__int64 a1, ARI::Internal *a2, unsigned int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, (const unsigned __int16 *)&v9, a3);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUserSid(a1, a2, &v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
