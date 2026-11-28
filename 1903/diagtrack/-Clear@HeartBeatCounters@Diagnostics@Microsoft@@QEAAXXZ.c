/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF0F0
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1801FDFBC (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5D4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  _WORD *v2; // rdx

  memset_0(this, 0, 0xD0uLL);
  v2 = (_WORD *)((char *)this + 208);
  if ( *((_QWORD *)this + 29) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 28) = 0LL;
  *v2 = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)this + 240);
}
