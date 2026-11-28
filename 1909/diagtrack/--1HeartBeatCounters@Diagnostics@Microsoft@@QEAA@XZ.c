/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x180203870
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$2 @ 0x180203658 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(char **this)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(this + 32);
  std::wstring::_Tidy_deallocate((__int64)(this + 26));
}
