/*
 * XREFs of _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$27 @ 0x1800AD84A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Agent::Agent_::_1_::dtor_27(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 48));
}
