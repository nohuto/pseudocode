/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180027294
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180026E04 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800272B8 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     RefreshPackageInfo @ 0x1800CCB30 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  if ( *(_BYTE *)this )
    ARI::Free(this[1], a2);
  this[1] = 0LL;
}
