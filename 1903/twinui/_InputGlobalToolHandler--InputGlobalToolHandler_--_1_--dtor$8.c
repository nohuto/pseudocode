/*
 * XREFs of _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$8 @ 0x1800DC14A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 192LL));
}
