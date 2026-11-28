/*
 * XREFs of ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x1804489D0
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448334 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetPinResetPolicyFailureState()
{
  bool v0; // sf
  __int64 result; // rax
  __m128i si128; // [rsp+20h] [rbp-40h] BYREF
  __m128i v3; // [rsp+30h] [rbp-30h]
  __m128i v4; // [rsp+40h] [rbp-20h]
  int v5; // [rsp+50h] [rbp-10h]
  __int64 v6; // [rsp+58h] [rbp-8h]
  int v7; // [rsp+70h] [rbp+10h] BYREF

  v7 = 0;
  v5 = 0;
  v6 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v3 = si128;
  v4 = _mm_load_si128((const __m128i *)&_xmm);
  v0 = (int)DsrGetCurrentUserNgcProvisionStatus(&v7, &si128) < 0;
  result = 6LL;
  if ( !v0 )
  {
    if ( v3.m128i_i32[1] == 1 )
    {
      if ( si128.m128i_i32[0] == 1 )
      {
        if ( si128.m128i_i32[1] == 1 )
        {
          if ( v3.m128i_i32[2] == 1 )
          {
            if ( v4.m128i_i32[0] == 1 )
            {
              if ( si128.m128i_i32[3] == 1 )
              {
                if ( v5 == 2 )
                {
                  if ( si128.m128i_i32[2] == 1 )
                  {
                    if ( v4.m128i_i32[1] == 1 )
                    {
                      if ( v4.m128i_i32[2] != 1 )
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
                else if ( v5 == 1 && v3.m128i_i32[0] != 1 )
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
