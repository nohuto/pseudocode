/*
 * XREFs of wil_details_RegisterFeatureStagingChangeNotification @ 0x1C00C93EC
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C0293078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C003335C (wil_details_FeatureDescriptors_SkipPadding.c)
 */

int wil_details_RegisterFeatureStagingChangeNotification()
{
  _QWORD *i; // rcx
  _BYTE *v1; // rax
  ULONGLONG *v2; // r8

  for ( i = &Feature_Servicing_2110c_35837650__private_descriptor; ; i = v1 + 24 )
  {
    v1 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v1 )
      break;
    if ( !v1[13] && !v1[14] && !v1[12] )
    {
      LODWORD(v1) = RtlRegisterFeatureConfigurationChangeNotification(
                      (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_OnFeatureConfigurationChange,
                      0LL,
                      v2,
                      &wil_details_featureChangeNotification);
      if ( (_DWORD)v1 )
        wil_details_featureChangeNotification = 0LL;
      return (int)v1;
    }
  }
  return (int)v1;
}
