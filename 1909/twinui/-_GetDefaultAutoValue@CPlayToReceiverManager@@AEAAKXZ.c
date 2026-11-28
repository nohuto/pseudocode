/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800ACAD8
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AC6F0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180357640 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800ACAF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800ACC84 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this)
{
  wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsageToService(this);
  wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService();
  return 0LL;
}
