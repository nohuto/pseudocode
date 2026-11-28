/*
 * XREFs of ?get_IsApplicable@LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801630E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801619A8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CAX_NW4R.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWelcomeScreenEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWelcomeScreenEnabled *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
