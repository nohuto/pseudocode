/*
 * XREFs of _Microsoft::Diagnostics::IStringInspector::IStringInspector_::_1_::dtor$3 @ 0x18022C92A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::IStringInspector_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)a2,
    a3);
}
