/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800B47F4
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800B4474 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180329060 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B4824 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B4A40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QEA.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this, __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetImpl'::`2'::impl,
    0LL);
  return 0LL;
}
