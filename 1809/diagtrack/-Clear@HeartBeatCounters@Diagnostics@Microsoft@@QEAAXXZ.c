/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F55A8
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  _QWORD *v2; // rax
  bool v3; // cf

  memset_0(this, 0, 0xD0uLL);
  v2 = (_QWORD *)((char *)this + 208);
  v3 = *((_QWORD *)this + 29) < 8uLL;
  *((_QWORD *)this + 28) = 0LL;
  if ( !v3 )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)this + 240);
}
