/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801812E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180182FB4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@details@wil@@QEAAX_NW4R.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx
  __int64 result; // rax

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleAppUpsell>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PeopleAppUpsell>::GetImpl'::`2'::impl,
    a2);
  result = 0LL;
  *v2 = 1;
  return result;
}
