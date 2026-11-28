/*
 * XREFs of ?AddRef@CFilterCondition@@W7EAAKXZ @ 0x180069980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 8));
}
