/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$7 @ 0x1801A4161
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_7(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
