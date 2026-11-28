/*
 * XREFs of _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$4 @ 0x1801E0BE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 96));
}
