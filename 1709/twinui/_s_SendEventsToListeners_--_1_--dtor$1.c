/*
 * XREFs of _s_SendEventsToListeners_::_1_::dtor$1 @ 0x18011222D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall s_SendEventsToListeners_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 56));
}
