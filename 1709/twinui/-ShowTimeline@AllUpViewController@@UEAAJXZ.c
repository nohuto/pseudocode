/*
 * XREFs of ?ShowTimeline@AllUpViewController@@UEAAJXZ @ 0x1802F6D20
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall AllUpViewController::ShowTimeline(
        AllUpViewController *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService((bool)this, a2, a3);
  return 0LL;
}
