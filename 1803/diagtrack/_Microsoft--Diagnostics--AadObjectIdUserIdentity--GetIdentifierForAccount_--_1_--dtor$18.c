/*
 * XREFs of _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$18 @ 0x1801CBF09
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor_18(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    (const struct _GUID *)a2,
    a3);
}
