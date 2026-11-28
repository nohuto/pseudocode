/*
 * XREFs of _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x18022A975
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>((_QWORD *)(a2 + 96));
}
