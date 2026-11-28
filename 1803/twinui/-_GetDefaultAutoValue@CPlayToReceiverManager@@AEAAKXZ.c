/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1802D050C
 * Callers:
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1802CEF20 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1802D0800 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CF1B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CF208 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsageToService((__int64)this, a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService(v4, v3, v5);
  return 0LL;
}
