/*
 * XREFs of _ComponentUIPlugin::SetIsModalDialogEnabled_::_1_::dtor$0 @ 0x1801A24DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::SetIsModalDialogEnabled_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
