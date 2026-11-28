/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor$25 @ 0x180172A1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor_25(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 96),
    (const struct _GUID *)a2,
    a3);
}
