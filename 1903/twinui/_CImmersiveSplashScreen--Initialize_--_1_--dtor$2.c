/*
 * XREFs of _CImmersiveSplashScreen::Initialize_::_1_::dtor$2 @ 0x1800D8AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSplashScreen::Initialize_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 15);
}
