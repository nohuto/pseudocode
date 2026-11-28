/*
 * XREFs of _InputGlobalToolHandler::_ShowAudioFlyoutController_::_1_::dtor$0 @ 0x18029C48D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputGlobalToolHandler::_ShowAudioFlyoutController_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 15);
}
