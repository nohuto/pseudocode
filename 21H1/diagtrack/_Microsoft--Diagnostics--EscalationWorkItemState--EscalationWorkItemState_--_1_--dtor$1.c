/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x1802BF6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>((_QWORD *)(*(_QWORD *)(a2 + 48) + 64LL));
}
