/*
 * XREFs of _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$23 @ 0x1800F3112
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor_23(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 208),
    (const struct _GUID *)a2,
    a3);
}
