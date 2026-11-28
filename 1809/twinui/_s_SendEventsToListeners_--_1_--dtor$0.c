/*
 * XREFs of _s_SendEventsToListeners_::_1_::dtor$0 @ 0x1800C2290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall s_SendEventsToListeners_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
