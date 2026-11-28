/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024C720
 * Callers:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1800B89C0 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024C6D4 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$2 @ 0x1802C7AD7 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007BA80 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(char **this)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)(this + 32));
  std::wstring::_Tidy_deallocate(this + 26);
}
