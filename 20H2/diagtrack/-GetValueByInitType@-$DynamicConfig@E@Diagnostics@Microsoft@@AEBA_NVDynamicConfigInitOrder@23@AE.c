/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x18013C4E4
 * Callers:
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x18013C44C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800E4A94 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A0DF0 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _BYTE *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 160), 0, 1) == 1 )
        *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 161);
      if ( result )
      {
        *a3 = *(_BYTE *)(a1 + 162);
        return *(_BYTE *)(a1 + 161);
      }
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 209), 0, 1) == 1 )
        *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
      result = *(_BYTE *)(a1 + 210);
      if ( result )
      {
        *a3 = *(_BYTE *)(a1 + 211);
        return *(_BYTE *)(a1 + 210);
      }
    }
  }
  else
  {
    *a3 = *(_BYTE *)(a1 + 94);
    return 1;
  }
  return result;
}
