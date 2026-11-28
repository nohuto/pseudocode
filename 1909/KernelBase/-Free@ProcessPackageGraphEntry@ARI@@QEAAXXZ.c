/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800241CC
 * Callers:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180024194 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x1800246F4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     RefreshPackageInfo @ 0x1800DF9A0 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  if ( *(_BYTE *)this )
    ARI::Free(this[1], a2);
  this[1] = 0LL;
}
