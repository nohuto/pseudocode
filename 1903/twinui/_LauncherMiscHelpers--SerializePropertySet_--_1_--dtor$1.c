/*
 * XREFs of _LauncherMiscHelpers::SerializePropertySet_::_1_::dtor$1 @ 0x18014A063
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LauncherMiscHelpers::SerializePropertySet_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
