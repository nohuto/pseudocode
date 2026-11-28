/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18004378C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180043760 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     RefreshPackageInfo @ 0x1800E0760 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  if ( *(_BYTE *)this )
    ARI::Free(this[1], a2);
  this[1] = 0LL;
}
