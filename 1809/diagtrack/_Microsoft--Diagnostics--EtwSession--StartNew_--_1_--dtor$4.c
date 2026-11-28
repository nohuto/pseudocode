/*
 * XREFs of _Microsoft::Diagnostics::EtwSession::StartNew_::_1_::dtor$4 @ 0x1801CDE07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StartNew_::_1_::dtor_4(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[7], a2, a3);
}
