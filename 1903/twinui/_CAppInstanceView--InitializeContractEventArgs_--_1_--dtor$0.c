/*
 * XREFs of _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$0 @ 0x1803191B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::InitializeContractEventArgs_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
