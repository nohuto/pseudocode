/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800AA828
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AA440 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1803584D0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AA844 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AA9D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(
        CPlayToReceiverManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  wil::ReportingKind v3; // edx
  bool v4; // cl
  unsigned __int64 v5; // r8

  wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsageToService((bool)this, a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService(v4, v3, v5);
  return 0LL;
}
