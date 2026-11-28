/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x18009679C
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180389CA0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180097934 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180097A44 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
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
