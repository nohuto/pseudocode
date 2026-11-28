/*
 * XREFs of _ComponentUIPlugin::_GetComponentViewWrapper_::_1_::dtor$1 @ 0x1801A31E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_GetComponentViewWrapper_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
