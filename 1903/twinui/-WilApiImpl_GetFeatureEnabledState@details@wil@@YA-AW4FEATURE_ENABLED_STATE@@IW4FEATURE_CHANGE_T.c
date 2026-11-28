/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180013AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180013B44 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(unsigned int featureId, unsigned int changeTime)
{
  bool IsFeatureConfigured; // al
  wil_FeatureEnabledState enabledState; // ecx
  unsigned int v4; // edx
  __int64 result; // rax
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
  v4 = enabledState | 0x80;
  if ( !state.hasNotification )
    v4 = enabledState;
  result = v4 | 0x40;
  if ( !state.isVariantConfiguration )
    return v4;
  return result;
}
