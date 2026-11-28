/*
 * XREFs of _Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler_::_1_::dtor$11 @ 0x18019203D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler_::_1_::dtor_11(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)a2,
    a3);
}
