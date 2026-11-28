/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180217220
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1801F754C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18021376C (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217850 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  std::wstring::assign((char *)this + 8, Microsoft::Diagnostics::CensusTaskData::k_unsetString, 5uLL);
  Microsoft::Diagnostics::CensusTaskData::QueryValues(this);
  return this;
}
