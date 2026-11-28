/*
 * XREFs of _ClickNoteCommon::DoLongPressLaunch_::_1_::dtor$1 @ 0x1804506D5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClickNoteCommon::DoLongPressLaunch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 88));
}
