/*
 * XREFs of ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x180449340
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448CA4 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPinResetPolicyFailureState()
{
  bool v0; // sf
  __int64 result; // rax
  _NgcPolicyCheckResult policyResult; // [rsp+20h] [rbp-40h] BYREF
  int provision; // [rsp+70h] [rbp+10h] BYREF

  provision = 0;
  policyResult.CertificateEnrollmentMethod = NgcCertEnrollmentNone;
  policyResult.elapsedTime = 0LL;
  *(__m128i *)&policyResult.DeviceIsJoined = _mm_load_si128((const __m128i *)&_xmm);
  *(_OWORD *)&policyResult.ScepReady = *(_OWORD *)&policyResult.DeviceIsJoined;
  *(__m128i *)&policyResult.MachineMeetsPolicyRequirements = _mm_load_si128((const __m128i *)&_xmm);
  v0 = (int)DsrGetCurrentUserNgcProvisionStatus(&provision, &policyResult) < 0;
  result = 6LL;
  if ( !v0 )
  {
    if ( policyResult.SessionIsNotRemote == PolicyResultPass )
    {
      if ( policyResult.DeviceIsJoined == PolicyResultPass )
      {
        if ( policyResult.PrimaryAccountHasPrt == PolicyResultPass )
        {
          if ( policyResult.NgcPolicyIsEnabled == PolicyResultPass )
          {
            if ( policyResult.MachineMeetsPolicyRequirements == PolicyResultPass )
            {
              if ( policyResult.CertificateRequiredForOnPremise == PolicyResultPass )
              {
                if ( policyResult.CertificateEnrollmentMethod == NgcCertEnrollmentRA )
                {
                  if ( policyResult.SecondaryAccountHasPrt == PolicyResultPass )
                  {
                    if ( policyResult.RAIsReady == PolicyResultPass )
                    {
                      if ( policyResult.RATemplateIsReady != PolicyResultPass )
                        return 14LL;
                    }
                    else
                    {
                      return 13LL;
                    }
                  }
                  else
                  {
                    return 12LL;
                  }
                }
                else if ( policyResult.CertificateEnrollmentMethod == NgcCertEnrollmentMDM
                       && policyResult.ScepReady != PolicyResultPass )
                {
                  return 15LL;
                }
              }
            }
            else
            {
              return 11LL;
            }
          }
          else
          {
            return 10LL;
          }
        }
        else
        {
          return 9LL;
        }
      }
      else
      {
        return 8LL;
      }
    }
    else
    {
      return 7LL;
    }
  }
  return result;
}
