/*
 * XREFs of _CAppInstanceView::HandlePostActivationTasksCFD_::_1_::dtor$0 @ 0x1803186DD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::HandlePostActivationTasksCFD_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
