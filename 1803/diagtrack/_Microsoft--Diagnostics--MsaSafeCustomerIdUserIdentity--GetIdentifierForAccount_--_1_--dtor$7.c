/*
 * XREFs of _Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$7 @ 0x1801CA9C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor_7(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 56),
    (const struct _GUID *)a2,
    a3);
}
