/*
 * XREFs of ClosePackageInfo @ 0x18003C500
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003B604 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  void *v1; // rdx
  void *v3; // rdx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI **)packageInfoReference, v1);
  ARI::Free((ARI *)packageInfoReference, v3);
  return 0;
}
