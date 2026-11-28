/*
 * XREFs of _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$7 @ 0x180217B5C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor_7(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[8], a2, a3);
}
