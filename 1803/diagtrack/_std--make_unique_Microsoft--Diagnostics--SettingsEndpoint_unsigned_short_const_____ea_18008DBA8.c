/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::SettingsEndpoint_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64_Microsoft::Diagnostics::SettingsType_&___ptr64_Microsoft::Diagnostics::SettingsPriority_&___ptr64_Microsoft::Diagnostics::SettingsRegistrationType_&___ptr64_Microsoft::Diagnostics::SettingsPayloadType_&___ptr64_Microsoft::Diagnostics::SettingsParseType_&___ptr64_bool_&___ptr64_bool_&___ptr64_0__::_1_::dtor$1 @ 0x18008DBA8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::SettingsEndpoint_unsigned_short_const_____ptr64_____ptr64_unsigned_short_const_____ptr64_____ptr64_Microsoft::Diagnostics::SettingsType_____ptr64_Microsoft::Diagnostics::SettingsPriority_____ptr64_Microsoft::Diagnostics::SettingsRegistrationType_____ptr64_Microsoft::Diagnostics::SettingsPayloadType_____ptr64_Microsoft::Diagnostics::SettingsParseType_____ptr64_bool_____ptr64_bool_____ptr64_0__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 136));
  }
}
