/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003B604
 * Callers:
 *     ClosePackageInfo @ 0x18003C500 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005AF64 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003B430 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this, void *a2)
{
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx
  void *v6; // rdx

  ARI::ProcessPackageGraphEntry::Free(this, a2);
  ARI::Free(this[20], v3);
  ARI::Free(this[17], v4);
  ARI::Free(this[15], v5);
  ARI::Free(this[4], v6);
}
