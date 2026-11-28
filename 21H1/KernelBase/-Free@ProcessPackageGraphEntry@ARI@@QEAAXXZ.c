/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003B020
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003B1F4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     RefreshPackageInfo @ 0x1800E8B70 (RefreshPackageInfo.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B064 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  ARI *v3; // rcx
  void *v4; // rdx
  ARI *v5; // rcx

  if ( *(_BYTE *)this )
    ARI::Free(this[5], a2);
  v3 = this[4];
  this[5] = 0LL;
  ARI::Free(v3, a2);
  v5 = this[4];
  if ( v5 )
  {
    ARI::Free(v5, v4);
    this[4] = 0LL;
  }
}
