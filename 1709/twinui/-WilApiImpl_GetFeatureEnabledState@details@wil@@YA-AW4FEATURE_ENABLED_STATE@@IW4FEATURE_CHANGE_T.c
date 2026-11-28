/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180063A30
 * Callers:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800639E8 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180063A8C (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 */

wil_FeatureEnabledState __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(
        unsigned int featureId,
        unsigned int changeTime)
{
  bool IsFeatureConfigured; // al
  wil_FeatureEnabledState enabledState; // edx
  wil_FeatureEnabledState result; // eax
  wil_FeatureState state; // [rsp+20h] [rbp-28h] BYREF

  memset(&state, 0, sizeof(state));
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          &state,
                          featureId,
                          (changeTime & 0xFFFFFF7F) - 2 <= 1,
                          (wil_FeatureStore)((changeTime >> 7) & 1));
  enabledState = wil_FeatureEnabledState_Default;
  if ( IsFeatureConfigured )
    enabledState = state.enabledState;
  result = enabledState | 0x80;
  if ( !state.hasNotification )
    return enabledState;
  return result;
}
