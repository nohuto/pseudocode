/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener_::_1_::dtor$2 @ 0x1801AE16F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener_::_1_::dtor_2(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[268], a2, a3);
}
