/*
 * XREFs of GetCurrentPackageApplicationContext @ 0x1800800A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x180080120 (-GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEnt.c)
 */

__int64 __fastcall GetCurrentPackageApplicationContext(
        struct ARI::ProcessPackageGraphEntry *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  unsigned int PackageApplicationContextFromPackageGraph; // ebx
  struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE **v8; // [rsp+20h] [rbp-8h]

  v3 = a3;
  v4 = (unsigned int)a1;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    if ( !v4 )
      v4 = *((_DWORD *)ARI::Globals::ppgStatic + 28);
    PackageApplicationContextFromPackageGraph = ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
                                                  ARI::Globals::ppgStatic,
                                                  (const struct ARI::ProcessPackageGraphEntry *)v4,
                                                  v5,
                                                  v3,
                                                  v8);
  }
  else
  {
    PackageApplicationContextFromPackageGraph = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return PackageApplicationContextFromPackageGraph;
}
