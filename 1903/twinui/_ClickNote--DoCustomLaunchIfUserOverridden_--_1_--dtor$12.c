/*
 * XREFs of _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$12 @ 0x18036C902
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor_12(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 64);
}
