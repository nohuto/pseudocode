/*
 * XREFs of ?UnregisterWindowGrouping@WindowManagementEvents@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@@Z @ 0x1803975C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803709DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterWindowGrouping(
        WindowManagementEvents *this,
        struct IWindowManagementWindowGroupingEvents *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_TabShellWindowGrouping>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  return 2147500033LL;
}
