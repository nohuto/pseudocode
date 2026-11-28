/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$1_0 @ 0x1800EBD61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 16LL));
}
