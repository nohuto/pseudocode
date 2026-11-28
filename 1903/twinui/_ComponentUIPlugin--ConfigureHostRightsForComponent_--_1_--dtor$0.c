/*
 * XREFs of _ComponentUIPlugin::ConfigureHostRightsForComponent_::_1_::dtor$0 @ 0x1801A11DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ConfigureHostRightsForComponent_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
