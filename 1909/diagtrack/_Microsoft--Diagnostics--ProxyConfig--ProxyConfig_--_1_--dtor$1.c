/*
 * XREFs of _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$1 @ 0x18007883F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 40));
}
