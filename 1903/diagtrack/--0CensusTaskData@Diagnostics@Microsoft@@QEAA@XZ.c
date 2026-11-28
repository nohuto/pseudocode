/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180229048
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x180225C70 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022965C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  std::wstring::wstring((__int64)this + 8, (const void **)&Microsoft::Diagnostics::CensusTaskData::k_unsetString);
  Microsoft::Diagnostics::CensusTaskData::QueryValues(this);
  return this;
}
