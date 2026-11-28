/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C02930BC
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C0293078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C003335C (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C00C91C0 (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

__int64 wil_details_PopulateInitialConfiguredFeatureStates()
{
  unsigned int v0; // edi
  _QWORD *i; // rcx
  NTSTATUS v2; // eax
  unsigned int v3; // eax
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-20h] BYREF

  v0 = 0;
  for ( i = &Feature_Servicing_2110c_35837650__private_descriptor; ; i = v4 + 3 )
  {
    v4 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v4 )
      break;
    ChangeStamp = 0LL;
    v7 = 0LL;
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    if ( *((_BYTE *)v4 + 13) || *((_BYTE *)v4 + 14) )
      v2 = -1073741275;
    else
      v2 = RtlQueryFeatureConfiguration(
             *((_DWORD *)v4 + 2),
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)v4 + 12) - 2) > 1u),
             &ChangeStamp,
             &FeatureConfiguration);
    if ( v2 == -2147483614 )
    {
      v7 = 131LL;
      v5 = 131LL;
      do
      {
        *(_QWORD *)*v4 = v5;
        v4 = wil_details_FeatureDescriptors_SkipPadding(v4 + 3);
      }
      while ( v4 );
      return v0;
    }
    v3 = wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&FeatureConfiguration, &v7);
    if ( v3 )
      v0 = v3;
    *(_QWORD *)*v4 = v7;
  }
  return v0;
}
