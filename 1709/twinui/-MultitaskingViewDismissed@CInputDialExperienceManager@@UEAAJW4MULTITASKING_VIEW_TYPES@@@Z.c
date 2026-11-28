/*
 * XREFs of ?MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180285950
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B2650 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 */

__int64 __fastcall CInputDialExperienceManager::MultitaskingViewDismissed(
        CInputDialExperienceManager *this,
        MULTITASKING_VIEW_TYPES viewType)
{
  wil::ReportingKind v2; // edx
  bool v3; // cl
  unsigned __int64 v4; // r8

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x78Du,
    "MultitaskingViewDismissed: viewType=0x%08x",
    viewType);
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v3, v2, v4);
  return 0LL;
}
