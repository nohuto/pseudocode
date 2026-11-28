/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x18009F464
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800AD9A0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800ADC0C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800ADC0C.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18009FDC8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,bool &,bool &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8,
        char *a9,
        char *a10)
{
  char v15; // [rsp+48h] [rbp-40h]
  __int128 v16; // [rsp+60h] [rbp-28h] BYREF
  __int128 v17; // [rsp+70h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+8h]

  v18 = (unsigned int)operator new(0xC8uLL);
  v16 = *a3;
  v17 = *a2;
  v15 = *a10;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          v18,
          (unsigned int)&v17,
          (unsigned int)&v16,
          *a4,
          *a5,
          *a6,
          *a7,
          *a8,
          *a9,
          v15,
          -2LL);
  return a1;
}
