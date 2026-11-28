/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$17 @ 0x1802160D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor_17(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[7].Data4, a2, a3);
}
