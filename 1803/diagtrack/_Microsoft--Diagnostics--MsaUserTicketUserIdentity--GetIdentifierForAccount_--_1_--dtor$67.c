/*
 * XREFs of _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$67 @ 0x1801CB86B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor_67(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 112),
    (const struct _GUID *)a2,
    a3);
}
