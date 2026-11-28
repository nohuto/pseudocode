/*
 * XREFs of _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$3 @ 0x1803191DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::InitializeContractEventArgs_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
