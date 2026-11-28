/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::Parse_::_1_::dtor$84 @ 0x18012C667
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::Parse_::_1_::dtor_84(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 112),
    (const struct _GUID *)a2,
    a3);
}
