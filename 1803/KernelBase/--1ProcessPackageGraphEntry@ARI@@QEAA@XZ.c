/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800272B8
 * Callers:
 *     ClosePackageInfo @ 0x180025DE0 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180027294 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this, void *a2)
{
  void *v3; // rdx
  void *v4; // rdx

  ARI::ProcessPackageGraphEntry::Free(this, a2);
  ARI::Free(this[11], v3);
  ARI::Free(this[9], v4);
}
