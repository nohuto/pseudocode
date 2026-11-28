/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199A0C
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$3 @ 0x18019986A (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::vector<ValueTypePair>::_Tidy((__int64)this + 248);
  std::wstring::_Tidy_deallocate((__int64)this + 200);
}
