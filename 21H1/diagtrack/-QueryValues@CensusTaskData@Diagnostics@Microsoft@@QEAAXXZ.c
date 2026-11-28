/*
 * XREFs of ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D1CD8
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18014BE90 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180145F5C (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CensusTaskData::QueryValues(void **this)
{
  __int128 v2; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+30h] [rbp-30h] BYREF

  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusTaskName;
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusTaskFolder;
  Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(this, &v3, &v2);
  std::wstring::assign<std::wstring_view,void>(
    this + 1,
    (__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString);
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryStartTime;
  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryPath;
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    &v2,
    (unsigned __int64)&v3,
    (__int64)(this + 1));
  *((_DWORD *)this + 1) = -1;
  v3 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryReturnCode;
  v2 = *(_OWORD *)&Microsoft::Diagnostics::CensusTaskData::k_censusRegistryPath;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 4);
}
