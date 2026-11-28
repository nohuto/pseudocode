/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x18019CA5C
 * Callers:
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18019ED1C (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 * Callees:
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x180149F88 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,0>(
        __int64 *a1,
        __m128i *a2,
        __m128i *a3,
        __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8)
{
  __int16 v12; // r10
  __int16 v13; // r9
  __int16 v14; // dx
  __int16 v15; // cx
  __m128i v17; // [rsp+50h] [rbp-28h] BYREF
  __m128i v18; // [rsp+60h] [rbp-18h] BYREF
  void *v19; // [rsp+80h] [rbp+8h]

  v19 = operator new(0xC8uLL);
  v12 = *a8;
  v13 = *a7;
  v14 = *a6;
  v15 = *a5;
  v17 = *a3;
  v18 = *a2;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          (__int64)v19,
          &v18,
          &v17,
          *a4,
          v15,
          v14,
          v13,
          v12,
          0,
          0);
  return a1;
}
