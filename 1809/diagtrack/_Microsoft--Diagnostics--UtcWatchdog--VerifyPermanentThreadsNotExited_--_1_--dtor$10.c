/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited_::_1_::dtor$10 @ 0x1800C98B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited_::_1_::dtor_10(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[12].Data4, a2, a3);
}
