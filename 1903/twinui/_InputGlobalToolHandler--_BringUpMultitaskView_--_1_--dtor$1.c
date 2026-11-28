/*
 * XREFs of _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$1 @ 0x18029B925
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
