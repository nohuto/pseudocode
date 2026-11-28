/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x18005C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C7D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@wil@@CAX_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
