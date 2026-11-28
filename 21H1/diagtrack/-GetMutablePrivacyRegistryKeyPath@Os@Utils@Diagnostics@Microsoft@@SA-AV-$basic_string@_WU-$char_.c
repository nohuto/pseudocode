/*
 * XREFs of ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180264E54
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026459C (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x180264D3C (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180105768 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetMutablePrivacyRegistryKeyPath(_QWORD *Src)
{
  __int64 v2; // rax
  int PersistedStateLocation; // eax
  __m128i v5; // [rsp+30h] [rbp-20h] BYREF
  __m128i v6; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  std::wstring::wstring(Src, (__m128i *)&off_1802CF688);
  v5.m128i_i64[0] = (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy";
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_18[v2] );
  v5.m128i_i64[1] = v2;
  v6 = v5;
  v5.m128i_i64[0] = (__int64)L"OOBESettings_Tailored_TailoredExperiencesWithDiagnosticDataEnabled";
  v5.m128i_i64[1] = 66LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation((__int64)Src, &v5, &v6);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB07,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return Src;
}
