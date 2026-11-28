/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800A7098
 * Callers:
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1800A6D40 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAN@Z @ 0x180093A40 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A75E4 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _QWORD *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 169);
      if ( result )
      {
        *a3 = *(_QWORD *)(a1 + 176);
        return *(_BYTE *)(a1 + 169);
      }
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          389LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 225), 0, 1) == 1 )
        *(_BYTE *)(a1 + 226) = Microsoft::Diagnostics::SettingsManager::GetSetting(
                                 (__int64)xmmword_1802D67E0,
                                 a1 + 192,
                                 (double *)(a1 + 232));
      result = *(_BYTE *)(a1 + 226);
      if ( result )
      {
        *a3 = *(_QWORD *)(a1 + 232);
        return *(_BYTE *)(a1 + 226);
      }
    }
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 96);
    return 1;
  }
  return result;
}
