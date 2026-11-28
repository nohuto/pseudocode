/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x1802C56AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Performance::TdhTools::CEventInformation::~CEventInformation(
    (Performance::TdhTools::CEventInformation *)(a2 + 112),
    (const struct std::nothrow_t *)a2);
}
