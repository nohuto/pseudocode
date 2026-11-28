/*
 * XREFs of ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4B20
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$1 @ 0x180241F10 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_180241F10.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo(char **this)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(this + 7);
  std::wstring::_Tidy_deallocate((__int64)this);
}
