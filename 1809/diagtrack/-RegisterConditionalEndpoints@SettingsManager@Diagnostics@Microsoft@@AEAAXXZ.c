/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B8474
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1800A8454 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800B854C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v1; // ebx
  __m128i v2; // [rsp+60h] [rbp+17h] BYREF
  __int128 v3; // [rsp+70h] [rbp+27h] BYREF
  __int64 v4; // [rsp+80h] [rbp+37h] BYREF
  __int64 v5; // [rsp+90h] [rbp+47h] BYREF
  bool v6; // [rsp+B8h] [rbp+6Fh] BYREF

  v1 = (int)this;
  v6 = 0;
  v2 = *(__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v3 = *(_OWORD *)&off_180267A90;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v3, &v2, &v6);
  if ( v6 )
  {
    v3 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v4, (__int64)L"tracing");
    v2 = *(__m128i *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v5, (__int64)L"utc");
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v2,
      (unsigned int)&v3,
      1,
      2,
      0,
      0,
      0,
      0);
  }
}
