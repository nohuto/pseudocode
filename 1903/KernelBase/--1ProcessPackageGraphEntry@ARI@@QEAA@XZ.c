/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800241C4
 * Callers:
 *     ClosePackageInfo @ 0x180023F40 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005D344 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800241FC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this)
{
  void *v2; // rdx
  void *v3; // rdx
  void *v4; // rdx

  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)this);
  ARI::Free(this[16], v2);
  ARI::Free(this[13], v3);
  ARI::Free(this[11], v4);
}
