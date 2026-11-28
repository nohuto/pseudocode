/*
 * XREFs of _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$0 @ 0x180136109
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 64));
}
