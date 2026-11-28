/*
 * XREFs of ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ADFC0
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AF7C4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7770 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AEDD8 (-_Tidy@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPriva.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy((char *)this + 72);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 48);
  std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy((char *)this + 24);
}
