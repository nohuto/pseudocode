/*
 * XREFs of _Microsoft::Diagnostics::HttpSessionManager::GetConnection_::_1_::dtor$14 @ 0x1801FD2B5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection_::_1_::dtor_14(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 160),
    (const struct _GUID *)a2,
    a3);
}
