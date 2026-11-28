/*
 * XREFs of ClosePackageInfo @ 0x180043730
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180043760 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  void *v2; // rdx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)packageInfoReference);
  ARI::Free((ARI *)packageInfoReference, v2);
  return 0;
}
