/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$8 @ 0x1801634BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EtwSession::~EtwSession(
    (Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)(a2 + 80) + 296LL),
    a2);
}
