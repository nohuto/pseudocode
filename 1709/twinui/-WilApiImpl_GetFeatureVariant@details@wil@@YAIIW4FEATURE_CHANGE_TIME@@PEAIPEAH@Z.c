/*
 * XREFs of ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180175C90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180063A8C (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureVariant(
        unsigned int featureId,
        unsigned int changeTime,
        unsigned int *payloadId,
        int *hasNotification)
{
  bool IsFeatureConfigured; // al
  wil_FeatureState state; // [rsp+20h] [rbp-28h] BYREF

  memset(&state, 0, sizeof(state));
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          &state,
                          featureId,
                          (changeTime & 0xFFFFFF7F) - 2 <= 1,
                          (wil_FeatureStore)((changeTime >> 7) & 1));
  *hasNotification = state.hasNotification;
  if ( IsFeatureConfigured )
  {
    *payloadId = state.payload;
    return state.variant;
  }
  else
  {
    *payloadId = 0;
    return 0LL;
  }
}
