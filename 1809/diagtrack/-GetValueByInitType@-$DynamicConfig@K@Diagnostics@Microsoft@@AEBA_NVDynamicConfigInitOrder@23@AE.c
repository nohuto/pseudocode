/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAK@Z @ 0x1800C5C6C
 * Callers:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6304 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6534 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _DWORD *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(a1);
      result = *(_BYTE *)(a1 + 169);
      if ( result )
      {
        *a3 = *(_DWORD *)(a1 + 172);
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), 0, 1) == 1 )
        *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
      result = *(_BYTE *)(a1 + 218);
      if ( result )
      {
        *a3 = *(_DWORD *)(a1 + 220);
        return *(_BYTE *)(a1 + 218);
      }
    }
  }
  else
  {
    *a3 = *(_DWORD *)(a1 + 96);
    return 1;
  }
  return result;
}
