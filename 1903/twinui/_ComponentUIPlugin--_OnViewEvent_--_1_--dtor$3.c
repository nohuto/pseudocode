/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$3 @ 0x1801A4131
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
