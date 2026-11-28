/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@34@AEAVSettingsRegistrationType@34@AEAVSettingsPayloadType@34@AEAVSettingsParseType@34@AEA_N6@Z @ 0x18008DA5C
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18008E2A8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,unsigned short const * &,unsigned short const * &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,bool &,bool &,0>(
        _QWORD *a1,
        _WORD **a2,
        _WORD **a3,
        unsigned __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8,
        char *a9,
        char *a10)
{
  unsigned int v14; // esi
  char v16; // [rsp+48h] [rbp-90h]
  int v17; // [rsp+50h] [rbp-88h]
  char v18[32]; // [rsp+68h] [rbp-70h] BYREF
  char v19[32]; // [rsp+88h] [rbp-50h] BYREF

  v14 = (unsigned int)operator new(0xC8uLL);
  std::wstring::wstring(v19, *a3);
  std::wstring::wstring(v18, *a2);
  v17 = 3;
  v16 = *a10;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          v14,
          (unsigned int)v18,
          (unsigned int)v19,
          *a4,
          *a5,
          *a6,
          *a7,
          *a8,
          *a9,
          v16,
          v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return a1;
}
