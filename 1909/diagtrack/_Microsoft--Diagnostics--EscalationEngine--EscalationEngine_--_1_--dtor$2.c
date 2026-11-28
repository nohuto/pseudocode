/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$2 @ 0x18012C727
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)(*(_QWORD *)(a2 + 144) + 88LL),
    (const struct _GUID *)a2,
    a3);
}
