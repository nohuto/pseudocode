/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1800DE8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180013E60 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

void wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__()
{
  if ( wil::ProcessShutdownInProgress() )
  {
    wil::details::g_featureStateManager.m_object.m_raw[0] = 0;
    wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::~ProcessLocalStorage<wil::details_abi::FeatureStateData>((wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData> *)&wil::details::g_featureStateManager.m_object.m_raw[8]);
  }
  else
  {
    wil::details::FeatureStateManager::`scalar deleting destructor'((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
