/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x18008DBF8
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B4C4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18008E2A8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring &,std::wstring &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,bool &,bool &,0>(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8,
        char *a9,
        char *a10)
{
  char v15; // [rsp+48h] [rbp-30h]
  unsigned int v16; // [rsp+80h] [rbp+8h]

  v16 = (unsigned int)operator new(0xC8uLL);
  v15 = *a10;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(v16, a2, a3, *a4, *a5, *a6, *a7, *a8, *a9, v15, -2LL);
  return a1;
}
