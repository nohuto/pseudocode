/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180072AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800728B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@wil@@CAX_NW4Report.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PeopleAppUpsell>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
