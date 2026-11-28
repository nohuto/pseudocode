/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$13 @ 0x1802152EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor_13(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[9], a2, a3);
}
