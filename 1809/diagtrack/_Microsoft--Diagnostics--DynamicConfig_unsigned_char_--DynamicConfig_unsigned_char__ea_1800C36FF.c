/*
 * XREFs of _Microsoft::Diagnostics::DynamicConfig_unsigned_char_::DynamicConfig_unsigned_char__::_1_::dtor$19 @ 0x1800C36FF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DynamicConfig_unsigned_char_::DynamicConfig_unsigned_char__::_1_::dtor_19(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 32),
    (const struct _GUID *)a2,
    a3);
}
