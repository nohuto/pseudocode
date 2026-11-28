/*
 * XREFs of ?GetViewMode@CBitBucketViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1802E9750
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180002FDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 */

__int64 __fastcall CBitBucketViewCB::GetViewMode(CBitBucketViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService((__int64)this, 3u);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v3, 3u);
  result = 0LL;
  *a2 = FLVM_FIRST;
  return result;
}
