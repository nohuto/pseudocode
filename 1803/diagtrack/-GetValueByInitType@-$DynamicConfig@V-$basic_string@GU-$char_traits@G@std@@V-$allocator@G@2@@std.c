/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A7174
 * Callers:
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A6E00 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180093AD8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$cha_ea_180093AD8.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A76B0 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        char *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 192), 0, 1) == 1 )
        *(_BYTE *)(a1 + 193) = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 193);
      if ( result )
      {
        std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 200));
        return *(_BYTE *)(a1 + 193);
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 273), 0, 1) == 1 )
        *(_BYTE *)(a1 + 274) = Microsoft::Diagnostics::SettingsManager::GetSetting(
                                 (__int64)xmmword_1802D67E0,
                                 a1 + 240,
                                 (char *)(a1 + 280));
      result = *(_BYTE *)(a1 + 274);
      if ( result )
      {
        std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 280));
        return *(_BYTE *)(a1 + 274);
      }
    }
  }
  else
  {
    std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 96));
    return 1;
  }
  return result;
}
