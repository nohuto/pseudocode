/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::StopDiagTrackService_::_1_::dtor$4 @ 0x18004484E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService_::_1_::dtor_4(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[5], a2, a3);
}
